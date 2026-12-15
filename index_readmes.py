#!/usr/bin/env python3
"""为 AE3 反编译树生成分层 README（面向 agent 阅读）。

用法：
  python3 index_readmes.py            # 生成全部 README
  python3 index_readmes.py --check    # 只统计将要写入的文件，不落盘

数据源：.index-cache/functions.json（由 build_index.py 生成）。
"""
import json
import os
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent
FIRMWARE = ROOT / "firmware-decompiled" / "ae3-original" / "SW.1.03.91"
CACHE = ROOT / ".index-cache"
BANNER = "<!-- index_readmes.py -->"

LABELS = ("正文", "未确认", "截断正文", "无正文", "外部符号", "控制流预警")
FIELDS = ("written", "unconfirmed", "truncated", "blank", "candidates", "warnings")

ARCH = {}
ARCH_RAW = {"ble.img": "ARM:LE:32:Cortex (Thumb)",
            "ble2": "ARM:LE:32:Cortex (Thumb)",
            "mcu": "ARM:LE:32:Cortex (Thumb)",
            "swu-kernel": "AArch64"}

ROLES = {
    "libcfupgrade": "整车 OTA 升级包处理与刷写编排",
    "libcfrpc": "车机内部 RPC 框架（asio，支持本地 socket 与 TCP）",
    "libcfcp": "CFCP 私有高速链路协议栈（SoC 与协处理器之间）",
    "libcfaudioeffect": "音效处理与音频后处理",
    "libcfsettings": "系统设置项读写与持久化",
    "libcf4g": "4G/T-Box 蜂窝通信",
    "libcfwifi": "WiFi 管理与 SoftAP/STA 控制",
    "libcfsystem": "系统级服务（属性、时间、设备控制）",
    "libcfweather": "天气数据获取与缓存",
    "libcfnotification": "通知中心",
    "libcflog": "日志采集与上报",
    "libcfcharge": "充电状态与充电控制",
    "libcfnet": "网络管理；含 mmi::net::NetManagerService 的 P2P 升级监听",
    "libcftime": "时间与时钟服务",
    "libcfinput": "输入事件分发",
    "libcftheme": "主题与皮肤资源",
    "libcfpower": "电源与休眠管理",
    "libcfaudio": "音频通路管理",
    "libcfbootanim": "开机动画播放",
    "libcfvehiclecontroller": "整车控制器信号交互",
    "libcfpassword": "口令与加解密工具",
    "libcflooper": "线程消息循环",
    "libcfimumanager": "IMU 惯导数据采集与上报",
    "libcfhttp": "HTTP 客户端封装",
    "libcfeasyconnect": "EasyConnect 手机互联",
    "libcfaddmhttp": "ADDM HTTP 服务",
    "libcfstorage": "存储与文件管理",
    "libcfvideoplayer": "视频播放",
    "libcfthread": "线程与任务调度封装",
    "libcfmonitormanager": "进程/服务监控",
    "libcfsignature": "签名校验",
    "libcfcommon": "公共基础工具",
    "libcfvehicle": "车辆信号抽象",
    "libcfasync": "异步任务",
    "libcfparser": "文本/协议解析",
    "libcffs": "文件系统封装",
    "libcfshellcmd": "shell 命令执行封装",
    "libcfdatalink": "数据链路层",
    "libcfmisc": "杂项工具",
    "libcfem": "事件管理器（抽象 Unix socket 服务端）",
    "cf_dash": "主仪表可执行体（Qt Quick 界面层；10086／5005／10930 的潜在宿主进程）",
    "cf_bt": "蓝牙应用层",
    "cf_mw": "中间件",
    "cf_doip": "DoIP/UDS 诊断服务（车载以太网诊断）",
    "cf_monitor": "监控与看门狗",
    "cf_datalink": "数据链路服务",
    "cf_easyconnect": "EasyConnect 互联服务",
    "cf_power": "电源服务",
    "cf_player": "媒体播放服务",
    "cf_audio": "音频服务",
    "cf_cp": "CarPlay/互联通路",
    "cf_upgrade": "升级服务",
    "cf_emctl": "事件管理器客户端（连接 /var/run/cfem/ctl.sock）",
    "cf_em": "事件管理器服务端（解析 /app/etc/cfem/system/*.service）",
    "cf_net": "网络服务",
    "cf_log": "日志服务",
    "cf_bootanim": "开机动画服务",
    "cf_wifi": "WiFi 服务",
    "libECSDKFramework": "CarbitECSDK 框架层",
    "libECSDK": "CarbitECSDK：手机互联 SDK（WiFi/USB/蓝牙传输、mDNS 发布）",
    "libiMuxEC": "iMux 多路复用互联传输层",
    "libGbtsDriver": "GOC 蓝牙协议栈驱动层",
    "libGbtsTaskSink": "GOC 蓝牙协议栈任务汇聚层",
    "libGbtsTask": "GOC 蓝牙协议栈任务层",
    "hostapd_cli": "hostapd 控制接口客户端",
    "hostapd": "WiFi AP 守护进程（nl80211；AE3 上 DPP/IAPP/RADIUS 均未编入）",
    "wpa_supplicant": "WiFi 客户端与 wpa_ctrl 控制接口",
    "adbd": "Android 调试桥守护进程",
    "gdbserver": "GDB 远程调试服务",
    "swupdate": "系统包升级服务",
    "monit": "进程守护与监控",
    "busybox": "BusyBox 多合一工具箱",
    "aserver": "音频服务",
}

PREFIX_ROLES = (
    ("libQt5", "Qt 5 框架库"),
    ("libQt6", "Qt 6 框架库"),
    ("libcf", "车机自带（CF 系）功能库"),
    ("cf_", "车机自带（CF 系）服务程序"),
    ("libEC", "EasyConnect 手机互联"),
    ("libGbts", "GOC 蓝牙协议栈"),
    ("libgnutls", "GnuTLS 加密库"),
    ("libcrypto", "OpenSSL 加密库"),
    ("libssl", "OpenSSL TLS 库"),
    ("libcurl", "libcurl URL 传输库"),
    ("libnl", "Netlink 通信库"),
    ("libasound", "ALSA 音频库"),
    ("libmali", "Mali GPU 用户态驱动"),
    ("libz", "zlib 压缩库"),
    ("libpng", "PNG 图像编解码"),
    ("libxml", "libxml2 XML 解析"),
    ("libjson", "JSON 解析"),
    ("libjpeg", "JPEG 图像编解码"),
    ("libfreetype", "字体渲染"),
    ("libpcap", "抓包库"),
    ("libxtables", "iptables 扩展"),
)


def cell(value):
    text = str(value or "").replace("\\", "\\\\").replace("&", "&amp;").replace("<", "&lt;").replace(">", "&gt;")
    for ch in ("`", "*", "_", "[", "]", "~", "|"):
        text = text.replace(ch, "\\" + ch)
    return text.replace("\n", " ").strip()


def link(path, text, base):
    return "[%s](%s)" % (text, path)


def addr_num(a):
    try:
        return int(a, 16)
    except Exception:
        return 1 << 60


def stats(funcs):
    return {
        "total": len(funcs),
        "written": sum(1 for _, r in funcs if not r["blank"] and not r["external"]),
        "unconfirmed": sum(1 for _, r in funcs if r["unconfirmed"]),
        "truncated": sum(1 for _, r in funcs if r["truncated"]),
        "blank": sum(1 for _, r in funcs if r["blank"]),
        "candidates": sum(1 for _, r in funcs if r["external"]),
        "warnings": sum(1 for _, r in funcs if r["warnings"]),
    }


def stats_line(st):
    vals = [st["written"], st["unconfirmed"], st["truncated"], st["blank"], st["candidates"], st["warnings"]]
    return " · ".join("%s %d" % (lab, v) for lab, v in zip(LABELS, vals))


def state_of(r):
    if r["blank"]:
        return "无正文"
    if r["external"]:
        return "外部符号"
    if r["unconfirmed"]:
        return "未确认"
    return "已注释"


def arch_of(key):
    top, _, comp = key.partition("/")
    if top == "raw":
        return ARCH_RAW.get(comp, "raw")
    return "AArch64"


def role_of(key, comp):
    base = comp.split("__", 1)[1] if "__" in comp else comp
    stem = base.split(".so")[0] if ".so" in base else base
    for k, v in sorted(ROLES.items(), key=lambda kv: -len(kv[0])):
        if base == k or stem == k:
            return v
    for k, v in sorted(ROLES.items(), key=lambda kv: -len(kv[0])):
        if k in base:
            return v
    for p, v in PREFIX_ROLES:
        if base.startswith(p):
            return v
    return ""


def kind_of(comp):
    base = comp.split("__", 1)[1] if "__" in comp else comp
    if base.endswith(".ko"):
        return "内核模块"
    if ".so" in base:
        return "共享库"
    return "用户态程序"


def short(key, comp):
    base = comp.split("__", 1)[1] if "__" in comp else comp
    return base.split(".so")[0].split(".ko")[0].strip(".")


def headline(key, comp):
    base = comp.split("__", 1)[1] if "__" in comp else comp
    pref = comp.split("__", 1)[0] if "__" in comp else comp
    return "# %s · %s · %s" % (base, arch_of(key), pref[:12])


def read_order(funcs, limit=8):
    def score(item):
        fn, r = item
        nm = r["name"]
        s = 0
        if r["external"]:
            s += 100
        if r["blank"]:
            s += 60
        if r["unconfirmed"]:
            s += 10
        if not nm or nm.startswith("FUN_"):
            s += 5
        if nm and "::" in nm:
            s -= 4
        if re.search(r"main$|init$|start$|Service|Thread|open|create", nm or ""):
            s -= 3
        return (s, addr_num(r["addr"]))
    return sorted(funcs, key=score)[:limit]


def render_component(key, comp, funcs, child_readmes):
    st = stats(funcs)
    role = role_of(key, comp)
    kind = kind_of(comp)
    out = [BANNER, "", headline(key, comp), ""]
    up = "../README.md"
    out.append("[上级分类](%s) · [全部函数与疑点](functions/README.md)" % up)
    out.append("")
    out.append(stats_line(st))
    out.append("")
    out.append("- 分类：%s" % kind)
    out.append("- 目录：\`%s/functions/\`，共 %d 个伪代码文件" % (comp, st["total"]))
    if role:
        out.append("- 职责：%s" % role)
    out.append("- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/%s\`" % key.replace("/", "/", 1))
    out.append("")
    out.append("## 建议阅读顺序")
    out.append("")
    if role:
        out.append("> %s 的角色：%s；本目录共 %d 个函数，建议先读下列入口。" % (comp, role, st["total"]))
    else:
        out.append("> 本目录共 %d 个函数，建议先读下列入口。" % st["total"])
    out.append("")
    for fn, r in read_order(funcs):
        nm = r["name"] or "（无名）"
        note = r["note"] or "（无功能注释）"
        out.append("- [%s](functions/%s) \`%s\` — %s" % (r["addr"] or fn, fn, nm, note))
    out.append("")
    callers = [(fn, r) for fn, r in funcs if r.get("tokens")]
    if callers:
        out.append("## 调用线索")
        out.append("")
        for fn, r in callers[:20]:
            tgts = "、".join("\`%s\`" % t for t in r["tokens"][:6])
            out.append("- [%s](functions/%s) → %s" % (r["addr"] or fn, fn, tgts))
        out.append("")
    pending = [x for x in funcs if x[1]["unconfirmed"] or x[1]["truncated"] or x[1]["warnings"]]
    out.append("## 待复核")
    out.append("")
    out.append("- 未确认功能：%d 个；正文截断：%d 个；控制流预警：%d 个。"
               % (st["unconfirmed"], st["truncated"], st["warnings"]))
    for fn, r in pending[:15]:
        marks = []
        if r["unconfirmed"]:
            marks.append("未确认")
        if r["truncated"]:
            marks.append("截断")
        if r["warnings"]:
            marks.append("/".join(r["warnings"][:2]))
        out.append("- [%s](functions/%s) — %s" % (r["addr"] or fn, fn, "、".join(marks)))
    out.append("")
    return "\n".join(out)


def render_functions(key, comp, funcs, per_page=1000):
    st = stats(funcs)
    ordered = sorted(funcs, key=lambda x: addr_num(x[1]["addr"]))
    out = [BANNER, "", headline(key, comp) + " 函数索引", "",
           "[上级组件](../README.md)", "", stats_line(st), ""]
    nav = []
    for i in range(0, len(ordered), per_page):
        lo = ordered[i][1]["addr"] or ordered[i][0]
        hi = ordered[min(i + per_page, len(ordered)) - 1][1]["addr"] or "?"
        nav.append("[%s–%s](#range-%d)" % (lo, hi, i // per_page))
    if nav:
        out.append("地址分段：" + " · ".join(nav[:40]))
        out.append("")
    out.append("地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。")
    out.append("")
    for i in range(0, len(ordered), per_page):
        blk = ordered[i:i + per_page]
        out.append("<a id=\"range-%d\"></a>" % (i // per_page))
        out.append("")
        out.append("| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |")
        out.append("| --- | --- | --- | --- | --- |")
        for fn, r in blk:
            out.append("| [%s](%s) | \`%s\` | %s | %s | %s |" % (
                cell(r["addr"] or fn), fn, cell(r["name"] or "（无名）"),
                cell(r["note"] or "（无功能注释）"), state_of(r),
                cell("、".join(r["warnings"]) if r["warnings"] else "—")))
        out.append("")
    return "\n".join(out)


TOP_ROLES = {
    "elf": "593 个被作为独立 ELF 载入的组件：车机业务程序（cf_*）、libcf* 功能库、Qt/OpenSSL/glibc 等第三方库、内核模块（.ko）与命令行工具。",
    "cf_dash": "主仪表可执行体的单体反编译正文（Qt Quick 界面层），地址自 0x108c000 起，混有大量 Qt 外部符号桩。",
    "raw": "从固件分区 carve 出的 4 个裸载荷：ble.img、ble2、mcu（ARM:LE:32:Cortex Thumb）与 swu-kernel（AArch64 内核）。",
}

ARCH_LINE = "AArch64（cf_dash、elf、raw/swu-kernel） · ARM:LE:32:Cortex Thumb（raw/ble.img、raw/ble2、raw/mcu）"

ROOT_TITLE = "# AE3 Pro 原厂固件，仅供学习，不做任何买卖。"
BRANCH_NOTE = ("本目录树是 **AE3 Pro `SW.1.03.91`（AArch64）**；同一仓库的 `ae5-25-stock` 分支是 **AE5i `SW.1.01.15`（ARM 32 位）**，其 `README.md`、`AGENT_README.md`、`PORTS_AND_INTERFACES.md`、`index_readmes.py` 与本分支的同名文件不是同一份，切勿混用。归属与逐项差异见 [Agent 使用指南](AGENT_README.md) 的「本页归属：AE3，不是 AE5」。")

# SW.1.03.91 层 README 里插在统计行之后的「已确证对外监听」速查表，供 agent 直接落地。
NL = chr(10)

INTERFACE_HINT = NL + NL + NL.join([
    '## 已确证的对外监听（静态 + 启动链双重证据）',
    '',
    '| 端口 | 协议 | 实现 | 绑定 | 启动方式 |',
    '| --- | --- | --- | --- | --- |',
    '| 10086 | TCP | `libcfnet.so.1.0.0` P2P 升级文件接收 | `192.168.49.1`（`SO_BINDTODEVICE p2p0`） | 条件启动（RPC cmd==1） |',
    '| 13400 | TCP | `cf_doip` DoIP（UDS 诊断 + RoutingActivation） | `0.0.0.0` | `cf_em` 拉起 `cf_doip.service` |',
    '| 8888 | TCP | `cf_datalink` DataLinkTcp（单连接帧协议） | `0.0.0.0` | `cf_em` 拉起 `cf_datalink.service` |',
    '| 8889 | TCP | `cf_datalink` DataLinkHttp（内嵌 cpp-httplib，路由 `/datalink/upload`） | `0.0.0.0` | 同上 |',
    '| 10930 | TCP | `libECSDK.so` EasyConnect WiFi 服务（并发布 mDNS `_EasyConn._tcp.local.`） | `0.0.0.0` | 条件启动（`openWiFiService` 事件，由 `cf_easyconnect` 触发） |',
    '| 5353 | UDP | `libECSDK.so` 内嵌 mDNSResponder | 通配 | 与 10930 同栈 |',
    '| 10777 / 10778 | TCP | `libiMuxEC.so` USB 复用 | `0.0.0.0` | 条件启动（`sdkCoreStartMuxd`） |',
    '| 5037 | TCP | `libECSDK.so` 内嵌 adb server | `127.0.0.1` | 条件启动，仅回环 |',
    '| 5005 | UDP | `libcfimumanager.so` IMU 姿态上报 | 出站 → `192.168.49.10` | 随 `cf_mw`/`cf_dash` |',
    '| 67 | UDP | busybox `udhcpd` applet，配置 `/usr/bin/udhcpd-p2p.conf` | `192.168.49.1`，`p2p0` | 由 `libcfwifi` P2P 流程拉起 |',
    '',
    '逐项协议格式、触发链、本地 IPC（`/var/run/cfem/ctl.sock`、`/dev/log`、netlink proto 22 等）、设备节点与启动脚本证据见 [端口与接口清单](../../../PORTS_AND_INTERFACES.md)。',
])


TREE_COLUMNS = ("目录", "职责或入口线索", "组件", "正文", "未确认", "截断正文", "无正文", "外部符号", "控制流预警")


def blank_agg():
    return dict(written=0, unconfirmed=0, truncated=0, blank=0, candidates=0, warnings=0, total=0)


def agg_add(agg, st):
    for f in agg:
        agg[f] += st[f]


def render_tree(title, parent_rel, intro, rows, tail=""):
    out = [BANNER, "", title, ""]
    if parent_rel:
        out.append("[上级目录](%s)" % parent_rel)
        out.append("")
    out.append(intro)
    out.append("")
    out.append("| " + " | ".join(TREE_COLUMNS) + " |")
    out.append("| " + " | ".join("---" for _ in TREE_COLUMNS) + " |")
    for r in rows:
        out.append("| " + " | ".join(str(c) for c in r) + " |")
    out.append("")
    if tail:
        out.append(tail)
        out.append("")
    return "\n".join(out)


def tree_row(label, href, role, count, agg):
    return ("[%s](%s)" % (label, href), cell(role or "—"), count,
            agg["written"], agg["unconfirmed"], agg["truncated"], agg["blank"],
            agg["candidates"], agg["warnings"])


def main():
    check = "--check" in sys.argv
    idx = json.load(open(CACHE / "functions.json"))
    written = []
    by_top = {}
    comp_rows = {}
    for key in sorted(idx):
        top, _, comp = key.partition("/")
        comp = comp or top
        funcs = [(fn, r) for fn, r in idx[key]]
        cdir = FIRMWARE / (comp if top == "cf_dash" else os.path.join(top, comp))
        st = stats(funcs)
        comp_rows[key] = (top, comp, st, arch_of(key), kind_of(comp), role_of(key, comp))
        by_top.setdefault(top, []).append(key)
        written.append(cdir / "README.md")
        written.append(cdir / "functions" / "README.md")
        if not check:
            (cdir / "README.md").write_text(render_component(key, comp, funcs, None), encoding="utf-8")
            (cdir / "functions" / "README.md").write_text(render_functions(key, comp, funcs), encoding="utf-8")
    print("components:", len(comp_rows))
    print("README files:", len(written))
    # 分类层 README
    for top, keys in sorted(by_top.items()):
        base = FIRMWARE / top if top != "cf_dash" else FIRMWARE / "cf_dash"
        rows = []
        agg = dict(written=0, unconfirmed=0, truncated=0, blank=0, candidates=0, warnings=0, total=0)
        for key in keys:
            _, comp, st, arch, kind, role = comp_rows[key]
            for f in agg:
                agg[f] += st[f]
            rows.append((comp, kind, role, st))
        out = [BANNER, "", "# %s · AE3 SW.1.03.91 分类" % top, "",
               "[上级目录](../README.md)", "", stats_line(agg), ""]
        out.append("| 组件 | 类型 | 职责或入口线索 | 函数 | 正文 | 未确认 | 截断正文 | 无正文 | 外部符号 | 控制流预警 |")
        out.append("| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |")
        for comp, kind, role, st in sorted(rows, key=lambda r: -r[3]["total"]):
            out.append("| [%s](%s/README.md) | %s | %s | %d | %d | %d | %d | %d | %d | %d |" % (
                cell(comp), comp, kind, cell(role or "—"), st["total"], st["written"], st["unconfirmed"],
                st["truncated"], st["blank"], st["candidates"], st["warnings"]))
        out.append("")
        if not check:
            (base / "README.md").write_text("\n".join(out), encoding="utf-8")
        written.append(base / "README.md")
        print(top, len(rows))
    # 顶层 README（仓库根、firmware-decompiled、ae3-original、SW.1.03.91）
    tops = sorted(by_top)
    comps_n = sum(len(by_top[t]) for t in tops)
    top_label = {"cf_dash": "cf_dash", "elf": "elf", "raw": "raw"}
    ver_agg = blank_agg()
    for top in tops:
        for key in by_top[top]:
            agg_add(ver_agg, comp_rows[key][2])
    sw_rows = []
    for top in tops:
        agg = blank_agg()
        for key in by_top[top]:
            agg_add(agg, comp_rows[key][2])
        sw_rows.append(tree_row(top, "%s/README.md" % top, TOP_ROLES.get(top, ""), len(by_top[top]), agg))
    intro_sw = stats_line(ver_agg) + INTERFACE_HINT
    tail_sw = "\n".join([
        "分类层 README 由 `index_readmes.py` 生成，列出该分类下每个组件的职责、函数数与解析状态；组件名可点进去看推荐阅读顺序与函数总表。",
        "",
        "[Agent 使用指南](../../../AGENT_README.md) · [端口与接口清单](../../../PORTS_AND_INTERFACES.md) · [仓库根说明](../../../README.md)",
    ])
    sw_md = render_tree("# AE3 SW.1.03.91 · 反编译总览", "../README.md", intro_sw, sw_rows, tail_sw)
    if not check:
        (FIRMWARE / "README.md").write_text(sw_md, encoding="utf-8")
    written.append(FIRMWARE / "README.md")
    orig_agg = blank_agg()
    agg_add(orig_agg, ver_agg)
    orig_rows = [tree_row("SW.1.03.91", "SW.1.03.91/README.md", "原厂整包反编译结果（cf_dash、elf、raw 三类）", comps_n, orig_agg)]
    orig_md = render_tree("# AE3 原厂固件（ae3-original）", "../README.md", stats_line(orig_agg), orig_rows,
                          "[仓库根说明](../../README.md) · [Agent 使用指南](../../AGENT_README.md) · [端口与接口清单](../../PORTS_AND_INTERFACES.md)")
    if not check:
        (FIRMWARE.parent / "README.md").write_text(orig_md, encoding="utf-8")
    written.append(FIRMWARE.parent / "README.md")
    fw_rows = [tree_row("ae3-original", "ae3-original/README.md", "原厂固件解包与反编译正文", comps_n, orig_agg)]
    fw_md = render_tree("# 反编译产物（firmware-decompiled）", "../README.md", stats_line(orig_agg), fw_rows,
                        "[仓库根说明](../README.md) · [Agent 使用指南](../AGENT_README.md) · [端口与接口清单](../PORTS_AND_INTERFACES.md)")
    if not check:
        (ROOT / "firmware-decompiled" / "README.md").write_text(fw_md, encoding="utf-8")
    written.append(ROOT / "firmware-decompiled" / "README.md")
    root_rows = [tree_row("firmware-decompiled", "firmware-decompiled/README.md", "反编译正文与分层索引", comps_n, orig_agg)]
    root_tail = "\n".join([
        "按目录表进入分类层，再进组件层读推荐入口，最后用 `functions/README.md` 的函数总表按地址定位。统计按组件内地址计数，注释中的推断仍需复核。",
        "",
        "[Agent 使用指南](AGENT_README.md) · [端口与接口清单](PORTS_AND_INTERFACES.md) · [生成与校验工具](index_readmes.py)",
        "",
        "用 `rg -n \"待确认|截断|未确认\" -g README.md .` 找到待复核项。",
    ])
    root_md = render_tree(ROOT_TITLE, "", stats_line(orig_agg) + "\n\n" + ARCH_LINE + "\n\n" +
                          BRANCH_NOTE + "\n\n" +
                          "固件本体不在本仓库，反编译正文与索引位于 `firmware-decompiled/`。", root_rows, root_tail)
    if not check:
        (ROOT / "README.md").write_text(root_md, encoding="utf-8")
    written.append(ROOT / "README.md")
    print("total README:", len(written))


if __name__ == "__main__":
    main()
