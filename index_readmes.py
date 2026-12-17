"""从仓库数据生成单页目录。用 --check 只读核验。"""
import argparse
import csv
import hashlib
import io
import json
import os
from pathlib import Path
import re
from collections import Counter, defaultdict

ROOT = Path(__file__).resolve().parent
DATA = ROOT  # 扁平化：反编译正文（elf/archives/firmware/wireless）与元数据就在分支根，不再有中间层
MARK = '<!-- index_readmes.py -->'
ROOT_INTRO = '''仅供学习，不做任何买卖。

# AE5i-25

当前修改版 **WS.2.58**，原厂软件基线 **SW.1.01.15**。包头、版本分区及仪表系统信息均使用原厂软件版本，WS 版本用于修改版标识和投屏回执。

## 版本与更改功能

| 版本 | 更改功能 |
| --- | --- |
| WS.2.58 | H.264 采集配置明确下发 60 FPS，目标码率 6,291,456 bit/s，由 App 设置与失败回退决定实际编码档位。 |
| WS.2.57 | 投屏期间屏蔽自定义按键的本地动作与提示音，包括原始速度显示切换、开座桶及原厂自定义功能，同时取消进入投屏前待触发的双击和长按计时。 |
| WS.2.56 | 投屏目标码率由 2,097,152 bit/s（约 2.10 Mbps）提高到 6,291,456 bit/s（约 6.29 Mbps），原版与全屏模式均生效。 |
| WS.2.55 | 新增原版与全屏投屏协商、投屏上下栏隐藏、DashTheme04 仪表主题上下栏隐藏、投屏按键转发及返回键行为调整。 |

- App 投屏页可选择“原版投屏”或“全屏投屏”，默认原版。握手新增 `displayMode`，取值为 `original` 或 `fullscreen`，省略时使用原版。
- 原版投屏保持 1024 × 488、纵向偏移 52。全屏投屏使用 1024 × 600、纵向偏移 0，并隐藏投屏上下栏。
- DashTheme04 仪表主题隐藏上下栏。
- 固件转发三组投屏按键的按下与松开事件。配套 Android App 的 CarLife 已接入按键映射与短按返回、长按退出，普通投屏的手机端操作映射待接入。
- 投屏普通短按返回保持投屏，长按返回退出投屏。来电状态下保留原有电话隐藏分支。
- 投屏期间自定义按键继续转发给 App，同时屏蔽仪表本地单击、双击、长按及原厂自定义功能。退出投屏后恢复本地自定义按键。
- 沿用自定义车辆与电池菜单、实时功率显示及能耗显示范围修正。

配套 App 为 `zeeho-dashboard-next`。右上角设置保存显示模式、帧率与画质。普通投屏默认原版，CarLife 默认优先全屏并在拒绝或握手失败时回退原版。默认优先 60 FPS，启动或编码失败后重试 30 FPS。原版模式兼容旧固件握手，全屏模式要求固件支持。iOS CarPlay 当前提供本机接收预览，仪表输出与按键链路待接入。

## 构建与验证

WS.2.58 增量构建入口为 `tools/ae5i-display/build-mirror.py`，依赖已归档 WS.2.54 基线及 ARM/Qt 构建环境。基线 SHA-256 为 `d2422ba17b6840bcf58560c7c477f26f3d41c9512c61b7ff0a5c557806f80e35`，运行参数见脚本 `--help`。

已通过真实 ARM SDK 的 QEMU 握手与尺寸/码率测试、H.264 60 FPS 配置指令回归、固件结构校验、ARM/MCU/GD32 回归及离线台架菜单验证。实车投屏、实体按键、实际帧率和 6.29 Mbps 链路稳定性待验证。

## 原厂固件分析索引'''
HAND = {ROOT / 'notes', ROOT / 'notes' / 'tools'}  # 手写页：生成器不覆盖，只校验链接
FLOW = ('resolved', 'conditional', 'partial', 'unresolved', 'misidentified')
ROLES = {
    'GD32_APP': ('采集输入、调度任务、处理车辆信号', '0x80112dc 0x8020204 0x8041988'),
    'Linux': ('内核初始化、任务和驱动', '0xc07de6e6 0xc040d9e0 0xc040da44'),
    'U-Boot': ('引导与硬件初始化', '0xf00040 0xf083a8 0xf2212c'),
    'eCos': ('实时任务与音频处理', '0x2d00040 0x2e618fc 0x2e4c0d8'),
    'FLASH_DRIVER': ('闪存驱动', ''), 'Launcher': ('应用启动与服务初始化', '0x14c90 0x15c2c'),
    'libmcucommodule.so': ('MCU 通信及报文分派', '0x4796c 0x470e8 0x63d44'),
    'libvehiclesignalmodule.so': ('车辆属性映射与持久化', '0x3fe48 0x2db8c 0x303d2'),
    'libdashclustoractivity.so': ('仪表主题、车速和按键显示', '0x100af0 0xf7730 0x17f118'),
    'libdashclustormodule.so': ('仪表事件与模块通知', '0x28d00 0x29320 0x2b190'),
    'ec_manager_service': ('投屏服务的记录复制与回调', '0x12eca 0x12d00 0x12e4c'),
    'libbluetoothmodule.so': ('蓝牙设备与通话事件', '0x449c4 0x2b6ea 0x3ae5c'),
    'libeasyconnectmodule.so': ('投屏连接与显示', '0x2eec4 0x25aa4'),
    'libECSDKFramework.so': ('投屏应用事件分派与通话记录', '0x50954 0x50b34 0x5053c'),
    'libotamodule.so': ('升级状态与进度通知', '0x16f9c 0x16fb4 0x19888'),
}
GROUP = {'elf': '应用、系统库和驱动', 'archives': '静态库成员', 'firmware': '主固件',
         'wireless': '无线载荷', 'aicbt': 'AIC 蓝牙补丁', 'realtek': 'Realtek 无线固件'}
FIELDS = ('written', 'unconfirmed', 'truncated_bodies', 'failed', 'candidates', 'flow_warnings', 'explained', 'remaining')
LABELS = '正文 未确认 截断正文 无正文 内嵌载荷候选 控制流预警 已判定 待运行验证'.split()


def require(ok, where):
    if not ok:
        raise ValueError(str(where))


def read(path, digest):
    data = path.read_bytes()
    require(hashlib.sha256(data).hexdigest() == digest, f'摘要不符 {path}')
    return data


def cell(text):
    return re.sub(r'([\\`*_\[\]~|])', r'\\\1', text.replace('&', '&amp;').replace('<', '&lt;').replace('>', '&gt;')).replace('\n', ' ')


def table(labels, rows):
    def line(values):
        return '| ' + ' | '.join(values) + ' |'
    return '\n'.join([line(labels), line(['---'] * len(labels)), *map(line, rows)])


def summary(stats):
    return ' · '.join(f'{label} {stats[key]:,}' for label, key in zip(LABELS, FIELDS))


def diagnostics(manifest):
    d = manifest['diagnostics']
    raw = read(DATA / d['output'], d['sha256'])
    lookup = defaultdict(list)
    legacy = defaultdict(Counter)
    for r in csv.DictReader(io.StringIO(raw.decode()), delimiter='\t'):
        lookup[r['component_dir'], r['address']].append(r)
        if r['old_status'] in ('truncated', 'failed'):
            legacy[r['old_status']][r['result']] += 1
    require(sum(map(len, lookup.values())) == d['rows'] and legacy == d['legacy_results'], d)
    return lookup


def body_info(path, row, name):
    header, sep, body = read(path, row['sha256']).decode().partition('\n\n')
    lines = header.splitlines()
    require(sep and lines[0].startswith('// 功能：') and lines[1:4] == [
        '// 名称：' + row['name'], '// 地址：' + row['address'], '// 组件：' + name], path)
    note = lines[0][6:]
    require(re.search('[一-龥]', note) and note.startswith('功能未能确认') == bool(row.get('unconfirmed')), path)
    require(bool(re.search(r'halt_(?:unimplemented|baddata)\(\)', body)) == bool(row.get('truncated')), path)
    return note, body.partition('{')[2]


def review_entries(manifest):
    meta = manifest['entry_review']
    raw = read(DATA / meta['output'], meta['sha256'])
    keys = set()
    retries = 0
    for row in csv.DictReader(io.StringIO(raw.decode()), delimiter='\t'):
        key = row['sha256_prefix'], row['address']
        require(key not in keys and row['next_check'], key)
        keys.add(key)
        retries += row['retry'] != '-'
    require(len(keys) == meta['rows'] and retries == meta['retries'], meta)
    return keys


def component(c, diag, pages, review):
    index = DATA / c['index_file']
    base = index.parent
    folder = base / 'functions'
    require(base.is_relative_to(DATA) and '..' not in base.parts and base not in pages, index)
    idx = json.loads(read(index, c['index_sha256']))
    name = c['name']
    require(idx['component'] == name and idx['target_sha256'] == c['target_sha256'], index)
    require(idx['external_index'] == 'external-symbols.json', index)
    external = json.loads(read(base / idx['external_index'], idx['external_sha256']))
    rows = sorted(idx['functions'], key=lambda r: int(r['address'], 16))
    stats = Counter(r['status'] for r in rows + external)
    stats.update(entries=len(rows)+len(external), functions=stats['written'],
                 truncated=sum(bool(r.get('truncated')) for r in rows),
                 unconfirmed=sum(bool(r.get('unconfirmed')) for r in rows))
    require(stats == Counter(idx['function_counts']) == Counter(c['function_counts']), index)
    require(len({int(r['address'], 16) for r in rows + external}) == stats['entries'] == sum(c['comparison'].values()), index)
    details, sources, flow = Counter(), Counter(), Counter()
    files = set(os.listdir(folder)) - {'README.md'}
    written = {r['address']: r for r in rows if r['status'] == 'written'}
    role, priority = ROLES.get(name, ('', ''))
    entry = c['mapping'].get('code_entry') or c['mapping'].get('elf_entry') or c['mapping'].get('entry')
    picks = priority.split()
    if entry and int(str(entry), 0):
        address = int(str(entry), 0)
        if idx['language'].startswith('ARM'):
            address &= ~1
        picks.append(hex(address))

    def reading_order(a):
        r = written[a]
        return (r['block'] == '.plt', r['name'] in ('_FINI_0', '_DT_FINI', '_DT_INIT', 'entry'),
                bool(r.get('candidate')), bool(r.get('unconfirmed')), not r.get('reviewed'),
                r['name'].startswith(('FUN_', '_')), r['name'] != 'main')

    picks += sorted(written, key=reading_order)
    picks = list(dict.fromkeys(a for a in picks if a in written))[:3]
    names = Counter(r['name'] for r in rows + external)
    unique = {r['name']: a for a, r in written.items() if names[r['name']] == 1}
    edges, notes, listing, missing, rejected = [], {}, [], [], []
    prefix = str(base.relative_to(DATA))
    for r in rows + external:
        a, state = r['address'], r['status']
        records = diag.pop((prefix, a), [])
        key = c['target_sha256'][:16], a
        if state == 'failed' or r.get('unconfirmed') or r.get('truncated') or r.get('control_flow_warning') or r.get('candidate'):
            require(key in review, f'缺少入口复核记录 {key}')
        review.discard(key)
        if state != 'written':
            require(state in ('failed', 'misidentified', 'external') and records and all(x['result'] == state for x in records), (prefix, a))
            require('relative_path' not in r and 'sha256' not in r, (prefix, a))
            if state == 'misidentified':
                require(r.get('reason') and not r.get('truncated') and not r.get('unconfirmed'), (prefix, a))
                if r.get('control_flow_warning'):
                    require(r.get('flow_status') == state and r.get('flow_evidence'), (prefix, a))
                    details['flow_warnings'] += 1
                    flow[state] += 1
                rejected.append([a, cell(r['name']), cell(r['reason'])])
            if state == 'failed':
                details['stops_only'] += int(bool(r.get('truncated')))
                missing.append([a, cell(r['name']), cell(records[0]['reason'])])
            continue
        require(r['relative_path'] == f'functions/{a}.c' and a == hex(int(a, 16)), (prefix, a))
        files.remove(a+'.c')
        source = r.get('source', 'fresh')
        sources[source] += 1
        trunc, cand, warn = (bool(r.get(k)) for k in ('truncated','candidate','control_flow_warning'))
        details.update(truncated_bodies=int(trunc), candidates=int(cand), truncated_candidates=int(cand and trunc), flow_warnings=int(warn))
        require(not trunc or records, (prefix, a))
        for x in records:
            require(x['result'] in ('written','partial','recovered','legacy','truncated') and (x['result']=='truncated') == trunc and x['source']==source, x)
        note, body = body_info(folder / (a+'.c'), r, name)
        if 'arm_continuation' in r:
            require(r['mode'] == 'Thumb' and r['block'] == '.plt' and len(bytes.fromhex(r['entry_bytes'])) == 16
                    and r['entry_bytes'].startswith('7847fde7') and int(r['arm_continuation'],16) == int(a,16)+4
                    and r['target_address'] in written and written[r['target_address']]['block'] == '.text'
                    and 'WARNING:' in body, (prefix, a))
        if a in picks:
            notes[a] = note
        if len(edges) < 6 or a in picks:
            body = re.sub(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\])*"', '', body, flags=re.S)
            for symbol in dict.fromkeys(re.findall(r'\b([A-Za-z_]\w*)\s*\(', body)):
                b = unique.get(symbol)
                if b and b != a:
                    edges.append((a, b))
                    if len(edges) >= 6 and a not in picks:
                        break
        status = ['待确认' if r.get('unconfirmed') else '已注释']
        if r.get('analysis_evidence') and not r.get('unconfirmed'):
            status[0] = '内层指令已复核' if cand else '已确认（静态）'
        if r.get('reviewed'):
            status.append('重点复核')
        if cand:
            status.append('只读候选')
        if trunc:
            status.append('截断')
        control = '—'
        if warn:
            kind = r.get('flow_status', 'unresolved')
            require(kind in FLOW and (kind == 'unresolved' or r.get('flow_evidence')), (prefix, a))
            flow[kind] += 1
            control = cell(' '.join(filter(None, [kind, r.get('flow_review') or r.get('reason'), r.get('flow_evidence')])))
        else:
            require(not r.get('flow_review') and not r.get('flow_status'), (prefix, a))
        symbol = r.get('qualified_name', r['name']).replace('|', r'\|').replace('`', '&#96;')
        listing.append([f'[{a}]({a}.c)', f'`{symbol}`', cell(note), '、'.join(status), control])
    require(not files and sources == Counter(c['body_sources']) and details == Counter(c['body_details']), (base, list(files)[:3], sources, details))
    stats.update(details)
    stats['explained'] = flow['resolved'] + flow['misidentified']
    stats['remaining'] = stats['flow_warnings'] - stats['explained']
    if not role:
        for prefix, category in [('libQt5','Qt 框架'), ('libaws-cpp','AWS SDK'), ('libnl','Netlink 通信'),
                                 ('libbt','蓝牙服务'), ('libusb','USB 服务'), ('libaudio','音频服务'),
                                 ('libidirectfb','DirectFB 图像与媒体'), ('libprotobuf','Protobuf 消息编解码'),
                                 ('libwifi','无线网络'), ('libav','音视频处理'), ('libpng','PNG 图像编解码')]:
            if name.startswith(prefix):
                role = category
                break
    if not role:
        category = GROUP[base.parent.name]
        if c['group'] == 'elf':
            category = '内核模块' if name.endswith('.ko') else '共享库' if '.so' in name else '用户态程序'
        hints = [written[a]['name'] for a in picks if not written[a]['name'].startswith(('FUN_', '_'))]
        role = ' · '.join(filter(None, (category, '、'.join(dict.fromkeys(hints)))))
    title = f"{name} · {idx['language']} · {c['target_sha256'][:12]}"
    def link(a, pre=''):
        return f'[{a}]({pre}{a}.c)'
    first = ' → '.join(picks)
    nav, chunks = [], []
    for i in range(0, len(listing), 1000):
        part = listing[i:i+1000]
        span = '–'.join(x[0].split(']')[0][1:] for x in (part[0],part[-1]))
        nav.append(f'[{span}](#range-{i})')
        chunks.append(f'<a id="range-{i}"></a>\n\n' + table(['地址','函数名称','中文功能','解析状态','控制流'], part))
    pages[folder] = [f'# {title} 函数索引', '[上级组件](../README.md) · [机器索引](../decompile-index.json)',
                     summary(stats), f'建议从 {first} 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。',
                     '用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。',
                     ' · '.join(nav), *chunks]
    order = [f'- {link(a,"functions/")} {cell(notes[a])}' for a in picks]
    edges.sort(key=lambda pair: pair[0] not in picks)
    calls = ' · '.join(link(a,'functions/') + ' → ' + link(b,'functions/') for a,b in edges[:5])
    refs = '[全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)'
    if (base / 'dialog-review.md').is_file():
        refs += ' · [弹窗与按键反馈](dialog-review.md)'
    if (base / 'callbacks.md').is_file():
        refs += ' · [回调表](callbacks.md)'
    if (base / 'dispatch.md').is_file():
        refs += ' · [事件分派表](dispatch.md)'
    if c['group'] == 'wireless/aicbt':
        refs += ' · [AIC 补丁复核](../aicbt-review.md)'
    if name == 'FLASH_DRIVER':
        refs += ' · [闪存驱动复核](../../wireless/aicbt/aicbt-review.md)'
    if c['group'] == 'wireless/realtek':
        refs += ' · [地址换算和分支约定](../realtek-review.md)'
    if c['group'] == 'archives':
        refs += ' · [归档与链接后插件对照](../libnl-review.md)'
    if details['candidates']:
        refs += ' · [内嵌载荷与地址映射](../embedded-review.md)'
    pages[base] = [f'# {title}', '[上级分类](../README.md) · ' + refs, summary(stats),
                   '原件路径 ' + '、'.join(f'`{s}`' for s in c['source_paths']),
                   f"原件 SHA-256 `{c['target_sha256']}`\n\n分析输入 SHA-256 `{idx['input_sha256']}`",
                   '## 建议阅读顺序', cell(role) + '。以下功能依据静态注释推断。', '\n'.join(order),
                   '## 调用线索', (calls or '未提取到唯一匹配的本地调用。') + '\n\n仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。',
                   '## 待复核', '在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。']
    review_path = os.path.relpath(DATA / 'entry-review.tsv', base)
    pages[base].append(f"在 [入口复查表]({review_path}) 用组件摘要前缀 `{c['target_sha256'][:16]}` 和地址查找待复核项。")
    if name in ('GD32_APP','libmcucommodule.so','libvehiclesignalmodule.so','libdashclustoractivity.so'):
        pages[base].append('[跨组件电量链路与待验证项](../../battery-review.md)')
    if missing:
        pages[base].append(table(['无正文地址','名称','诊断依据'], missing))
    if rejected:
        pages[base].append(table(['误识别地址','原名称','排除依据'], rejected))
    return stats, sources, flow, role, idx['language']


def generate():
    m = json.loads((DATA/'decompile-manifest.json').read_bytes())
    diag = diagnostics(m)
    review = review_entries(m)
    pages, roles = {}, {}
    stats, arches, children = defaultdict(Counter), defaultdict(set), defaultdict(set)
    groups, sources, diff, flow = defaultdict(Counter), Counter(), Counter(), Counter()
    require(len({c['target_sha256'][:16] for c in m['components']}) == m['component_count'], '组件摘要前缀冲突')
    for c in m['components']:
        counts, src, states, role, arch = component(c, diag, pages, review)
        base = (DATA/c['index_file']).parent
        roles[base] = role
        sources.update(src)
        diff.update(c['comparison'])
        flow.update(states)
        groups[c['group']].update(counts)
        while True:
            stats[base].update(counts)
            arches[base].add(arch)
            if base == ROOT:
                break
            children[base.parent].add(base)
            base = base.parent
    require(not review, f'孤立复核项 {list(review)[:3]}')
    require(not diag and len(roles) == m['component_count'], '诊断记录或组件数不匹配')
    require(sources == m['body_sources'] and diff == m['comparison'], '来源或历史记录不匹配')
    def verify(total, expected):
        clean = total.copy()
        del clean['explained'], clean['remaining']
        require(clean == Counter(expected), (clean,expected))
    require(groups.keys() == m['by_group'].keys(), '分类不一致')
    for group, counts in groups.items():
        verify(counts, m['by_group'][group])
    total = stats[ROOT]
    total.update(annotated=total['written'], valid_non_candidate=total['written']-total['candidates'], annotation_coverage_percent=100)
    verify(total, m['counts'])
    for folder, dirs in children.items():
        if folder in HAND:
            continue
        title = GROUP.get(folder.name, folder.name)
        if folder == ROOT:
            title = 'AE5i 原厂固件，仅供学习，不做任何买卖。'
        lines = [f'# {title}', summary(stats[folder])]
        if folder != ROOT:
            lines.insert(1, '[上级目录](../README.md)')
        lines += [f"AE5i · {m['version']} · " + '、'.join(sorted(arches[folder])),
                  f"原厂包 SHA-256 `{m['package_sha256']}`",
                  '从目录表进入组件，先读推荐入口，再查函数表的状态和控制流。统计按组件内地址去重，注释中的推断仍需复核。',
                  '用 `rg -n "待确认|截断|unresolved" -g README.md .` 找到待复核项。']
        if folder == ROOT:
            lines += ['[Agent 索引与查询方法](AGENT_README.md) · [端口与接口清单](PORTS_AND_INTERFACES.md) · [生成与校验工具](index_readmes.py)',
                      '[组件与摘要清单](decompile-manifest.json) · [逐项诊断](function-diagnostics.tsv) · [入口复查](entry-review.tsv)',
                      '[主固件入口复核](firmware/recovery.md) · [蓝牙内嵌载荷](elf/embedded-review.md) · [Realtek 无线载荷](wireless/realtek/realtek-review.md)',
                      '[ELF 截断复核](elf/recovery.md) · [libnl 归档](archives/libnl-review.md) · [AIC 蓝牙与闪存驱动](wireless/aicbt/aicbt-review.md)',
                      '基线 `7e2cfc87037` 的 165 个无正文地址中，29 个恢复、136 个证实误识别。397 份截断正文中，209 份补全、188 处证实误识别。以上统计只覆盖原有索引，未验证实机行为。',
                      '## 未完成项',
                      f"- **功能注释**。还有 {total['unconfirmed']:,} 份正文的职责待确认，应结合原始指令、调用方和数据结构补注。"]
            if total['unconfirmed']:
                lines.append(table(['范围', '功能待确认'], [
                    [GROUP[group.rsplit('/', 1)[-1]], f"{counts['unconfirmed']:,}"]
                    for group, counts in sorted(groups.items(), key=lambda item: -item[1]['unconfirmed'])
                    if counts['unconfirmed']]))
            lines += [f"- **控制流**。{total['flow_warnings']:,} 条控制流预警已全部静态判定：{flow['resolved']:,} 条 resolved、{flow['misidentified']:,} 条 misidentified，合计已判定 {total['explained']:,} 条；{flow['conditional']:,} 条 conditional 的证据已写入索引（未解析 {flow['unresolved']:,} 条、部分解析 {flow['partial']:,} 条，当前均为 0）。静态可定向的都已在索引中定向，包括 .rel.plt 指向本件具名函数的 PLT 槽、.rel.dyn 的 RELATIVE 槽、静态跳转表与归档成员重定位符号；剩余 conditional 的目标来自运行时对象字段、调用方传入寄存器或栈内容，只在真机上才能确定。控制流和功能注释可能落在同一个入口，数量不相加。",
                      f"- **代码归属与验证**。{total['candidates']:,} 处内嵌载荷候选已按静态证据归属完成，逐项 `reviewed`、`analysis_evidence`、`embedded_image` 和 `embedded_address` 齐全，见对应组件索引和[蓝牙内嵌载荷](elf/embedded-review.md)；候选身份是避免把内嵌载荷当作独立宿主函数的结构性标记，不是“待确认”。剩余工作只是实机装载与运行时验证。无正文和截断计数仅覆盖已索引入口，未发现的入口、间接调用的运行时目标及真机行为仍需验证。",
                      '逐项复核可按组件 SHA-256 前缀和地址查找。误识别地址及判定依据保留在组件页和诊断表中。',
                      ' · '.join(f'`{k}` {flow[k]:,}' for k in FLOW),
                      '已判定包括 resolved（目标及行为有证据）与 misidentified（证实误识别）。待运行验证包括 conditional（静态证据已记录，目标依赖运行条件）、partial（部分恢复）、unresolved（证据不足，含未标状态）。原始预警文本保留在正文中。',
                      '[本轮复核结果](review.md) · [电量链路](battery-review.md) · [逐入口复查](entry-review.tsv)',
                      '更新正文、组件索引、复查记录和总清单的摘要与计数后，在仓库根运行 `python3 index_readmes.py` 更新变化的页面，再运行 `python3 index_readmes.py --check`。',
                      '## 历史分析记录', '下文保留基线 `04a09b08142` 的分析方法、示例及当时统计。当前数量见页首。']
        if folder.name == 'firmware':
            lines += ['[主固件入口复核与 DSP 载荷范围](recovery.md)']
        if folder.name == 'archives':
            lines += ['[libnl 选项、队列解析器和外部调用](libnl-review.md)']
        if folder.name == 'realtek':
            lines += ['[分支约定、段地址换算与复核范围](realtek-review.md)']
        if folder.name == 'aicbt':
            lines += ['[AIC 蓝牙补丁与闪存驱动复核](aicbt-review.md)']
        if folder.name == 'elf':
            lines += ['[截断正文与调用边界](recovery.md) · [蓝牙内嵌载荷与只读候选说明](embedded-review.md)']
        rows = []
        if folder == ROOT:
            # 手写笔记目录由人维护，不生成页面，只在这里挂一个入口
            for extra in (ROOT / 'notes', ROOT / 'notes' / 'tools'):
                if extra.is_dir():
                    rows.append([f'[`{extra.relative_to(ROOT)}/`]({extra.relative_to(ROOT)}/)',
                                 '手写笔记与一次性分析脚本（不在生成器覆盖范围内）',
                                 *['—'] * len(FIELDS)])
        for d in sorted(dirs):
            label = d.name.split('__',1)[-1] + (' · ' + d.name[:12] if '__' in d.name else '')
            rows.append([f'[{cell(label)}]({d.name}/README.md)',cell(roles.get(d, GROUP.get(d.name, '原厂反编译'))),
                         *[str(stats[d][key]) for key in FIELDS]])
        lines.insert(5,table(['目录','职责或入口线索',*LABELS],rows))
        if folder == ROOT:
            lines[0] = ROOT_INTRO
        pages[folder] = lines
    return pages


def scan_links(text):
    """取 markdown 链接目标，先去掉反引号内的代码片段。"""
    return re.findall(r'(?<!\\)\[[^\[\]\n]*\]\(([^)]+)\)', re.sub(r'`[^`\n]*`', '', text))


def anchors(text):
    """页面可用锚点：显式 id= 加上 GitHub 由标题推导的 slug。"""
    ids = set(re.findall(r'id="([^"]+)"', text))
    for line in text.splitlines():
        m = re.match(r'#{1,6}\s+(.*?)\s*#*\s*$', line)
        if m:
            slug = re.sub(r'[^0-9a-z\u4e00-\u9fff\-_ ]', '', m.group(1).lower())
            ids.add(slug.replace(' ', '-'))
    return ids


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--check', action='store_true')
    check = parser.parse_args().check
    pages = generate()
    dirs = set()
    for path, sub, files in os.walk(ROOT):
        sub[:] = [d for d in sub if d not in ('.git','__pycache__') and Path(path)/d not in HAND]
        dirs.add(Path(path))
    require(dirs == pages.keys(), dirs ^ pages.keys())
    changes = {}
    for folder, lines in pages.items():
        dest = folder/'README.md'
        old = dest.read_text() if dest.exists() else ''
        if folder == DATA:
            require(old and old.count(MARK) <= 1, dest)
            lines.extend([MARK, old.split(MARK)[-1].strip()])
        elif old and MARK not in old:
            require(folder == ROOT and old.strip() == lines[0][2:], f'保留手写文件 {dest}')
        text = '\n\n'.join(lines) + '\n'
        if folder != DATA:
            text = MARK + '\n\n' + text
        if old != text:
            changes[dest] = text
        links = scan_links(text)
        for extra in folder.glob('*.md'):
            if extra != dest:
                links.extend(re.findall(r'\]\(([^)]+)\)', extra.read_text()))
        if folder.name == 'functions':
            # 每行正文文件在 component 内已按目录、入口、摘要逐一核对。
            require([x for x in links if x.endswith('.c')] == sorted((x for x in os.listdir(folder) if x.endswith('.c')),key=lambda x:int(x[:-2],16)), dest)
            links = [x for x in links if not x.endswith('.c')]
        for href in links:
            if href.startswith('#'):
                require(f'id="{href[1:]}"' in text, (dest,href))
            else:
                target = (folder/href).resolve()
                require(target.is_relative_to(ROOT) and (target.exists() or (target.name=='README.md' and target.parent in pages)), (dest,href))
    # 手写笔记目录不生成页面，但同样校验其中的相对链接和锚点
    for hand in sorted(HAND):
        if not hand.is_dir():
            continue
        for extra in sorted(hand.glob('*.md')):
            text = extra.read_text()
            ids = anchors(text)
            for href in scan_links(text):
                if href.startswith('#'):
                    require(href[1:] in ids, (extra,href))
                elif href.startswith(('http://','https://')):
                    continue
                else:
                    require((extra.parent/href).resolve().exists(), (extra,href))
    if check:
        require(not changes, f'需要更新 {len(changes)} 页 {list(changes)[:3]}')
    for dest, text in changes.items():
        dest.write_text(text)
    print(f'已核对 {len(pages)} 页，更新 {len(changes)} 页。')


if __name__ == '__main__':
    main()
