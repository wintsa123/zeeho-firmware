import assert from 'node:assert/strict';
import { readFile } from 'node:fs/promises';

const source = await readFile(new URL('../functions/download/[file].js', import.meta.url), 'utf8');
const { onRequest } = await import(`data:text/javascript;base64,${Buffer.from(source).toString('base64')}`);
const file = 'GEMINI_PACK_WS.2.81.BIN';
const invoke = (name = file, options = {}) => onRequest({
  request: new Request(`https://zeeho-firmware.pages.dev/download/${name}`, options),
  params: { file: name },
});
let calls = 0;
globalThis.fetch = async (url, options) => {
  calls++;
  assert.equal(url, `https://github.com/wintsa123/zeeho-firmware/releases/download/ae5-ws-2.81/${file}`);
  assert.equal(options.redirect, 'follow');
  assert.equal(options.headers.get('Authorization'), null);
  if (options.method === 'HEAD') return new Response(null, { headers: { 'Content-Length': '128094208' } });
  if (options.headers.has('Range')) {
    assert.equal(options.headers.get('Range'), 'bytes=0-3');
    assert.equal(options.headers.get('If-Range'), '"firmware"');
    return new Response('GEMI', { status: 206, headers: { 'Content-Range': 'bytes 0-3/128094208' } });
  }
  return new Response('firmware');
};
assert.equal((await invoke('unknown.BIN')).status, 404);
for (const suffix of ['', '.report.json', '.sha256']) {
  assert.equal((await invoke(`GEMINI_PACK_WS.2.66.BIN${suffix}`)).status, 404);
}
assert.equal((await invoke('DASH.zip')).status, 404);
assert.equal((await invoke(file, { method: 'POST' })).status, 405);
assert.equal(calls, 0);
assert.equal(await (await invoke()).text(), 'firmware');
const range = await invoke(file, { headers: { Range: 'bytes=0-3', 'If-Range': '"firmware"', Authorization: 'private' } });
assert.equal(range.status, 206);
assert.equal(range.headers.get('Content-Range'), 'bytes 0-3/128094208');
assert.equal(await range.text(), 'GEMI');
assert.equal((await invoke(file, { method: 'HEAD' })).headers.get('Content-Length'), '128094208');
globalThis.fetch = async () => new Response(null, { status: 304 });
assert.equal((await invoke()).status, 304);
globalThis.fetch = async () => new Response('error', { status: 503 });
assert.equal((await invoke()).status, 502);
globalThis.fetch = async () => { throw new Error('connection failed'); };
assert.equal((await invoke()).status, 502);
const html = await readFile(new URL('../docs/index.html', import.meta.url), 'utf8');
assert(!html.includes('zeeho-3d-models'));
assert(html.includes('WS.2.66 已下架'));
assert(!html.includes('GEMINI_PACK_WS.2.66.BIN') && !html.includes('ae5-ws-2.66'));
assert(html.indexOf('id="ws290"') < html.indexOf('id="ws281"'));
assert(html.includes('https://cdn.jsdelivr.net/gh/wintsa123/zeeho-firmware@gh-pages/docs/subscriptions/'));
const current = html.split('id="ws281"')[1].split('</article>')[0];
assert(current.includes(file) && current.includes('巡航设定速度和投屏顶部车速') && current.includes('25 km/h'));
assert(current.includes('已知问题') && current.includes('CarWithin') && current.includes('正式投屏失败'));
assert(current.includes('骑行分析') && current.includes('今日里程') && current.includes('骑行获得数据'));
assert(html.indexOf('id="ws281"') < html.indexOf('id="ws280"'));
const ws280 = html.split('id="ws280"')[1].split('</article>')[0];
assert(ws280.includes('GEMINI_PACK_WS.2.80.BIN') && ws280.includes('BACK 约 0.8 秒') && ws280.includes('刹车再按住 BACK 约 0.4 秒'));
assert(ws280.includes('实际倒车车速不变') && ws280.includes('松开 BACK 撤销请求'));
assert(ws280.includes('行驶中请勿长按 BACK') && ws280.includes('尚未实车验证'));
assert(html.indexOf('id="ws280"') < html.indexOf('id="ws278"'));
const ws278 = html.split('id="ws278"')[1].split('</article>')[0];
assert(ws278.includes('GEMINI_PACK_WS.2.78.BIN') && ws278.includes('长按 0.8 秒开座桶'));
assert(ws278.includes('原车按键模式') && ws278.includes('尚未实车验证'));
assert(html.indexOf('id="ws278"') < html.indexOf('id="ws277"'));
const ws277 = html.split('id="ws277"')[1].split('</article>')[0];
assert(ws277.includes('已解决解除 P 挡后方向键、确认键和返回键无响应的问题'));
assert(ws277.includes('实时功率显示') && ws277.includes('尚未实车验证'));
assert(html.indexOf('id="ws277"') < html.indexOf('id="ws276"'));
const previous = html.split('id="ws276"')[1].split('</article>')[0];
assert(previous.includes('修复进入投屏') && previous.includes('黑屏') && previous.includes('升级至 WS.2.77'));
assert(html.indexOf('id="ws276"') < html.indexOf('id="ws275"'));
assert(html.indexOf('id="ws275"') < html.indexOf('id="ws267"'));
const recovery = html.split('id="ws266"')[1].split('</article>')[0];
assert(recovery.includes('10 分钟') && !recovery.includes('href='));
assert(html.includes('AE3 系列 · T507') && html.includes('AE4 Max MY25') && !html.includes('<nav'));
let assetUrl;
globalThis.fetch = async url => { assetUrl = url; return new Response('asset'); };
for (const version of ['2.90', '2.81', '2.80', '2.78', '2.77', '2.76', '2.75', '2.67', '2.37']) {
  const binary = `GEMINI_PACK_WS.${version}.BIN`;
  assert(html.includes(`https://zeeho-firmware.pages.dev/download/${binary}"`));
  for (const suffix of ['', '.report.json', '.sha256']) {
    const name = binary + suffix;
    assert.equal(await (await invoke(name)).text(), 'asset');
    assert.equal(assetUrl, `https://github.com/wintsa123/zeeho-firmware/releases/download/ae5-ws-${version}/${name}`);
    if (!suffix) assert(html.includes(assetUrl));
  }
}
assert.equal((html.match(/<a class="download"/g) || []).length, 13);
assert.equal((html.match(/class="fallback"/g) || []).length, 13);
const stock = {
  'SW.1.01.15': [['AE5', 'AE5I', 'AE5IPRO'], 128094208, 'instrument-firmware-baselines'],
  'SW.1.00.88': [['AE4MAXMY25', 'AE4MAXMY2025'], 126167040, 'ae4max-my25-sw-1.00.88'],
  'SW.1.00.65': [['AE4MAXMY25', 'AE4MAXMY2025'], 121705472, 'ae4max-my25-sw-1.00.65'],
  'SW.1.03.91': [['AE3', 'AE3PRO', 'AE3I'], 106783094, 'ae3-sw-1.03.91'],
};
for (const [source, versions] of [['stock', Object.keys(stock)], ['ws', ['WS.2.90', 'WS.2.81', 'WS.2.80', 'WS.2.78', 'WS.2.77', 'WS.2.76', 'WS.2.75', 'WS.2.67', 'WS.2.37']]]) {
  const feed = JSON.parse(await readFile(new URL(`../docs/subscriptions/${source}.json`, import.meta.url), 'utf8'));
  assert.ok(feed.name);
  assert.ok(html.includes(`data-subscription="${source}"`));
  assert.deepEqual(feed.packages.map(pkg => pkg.version), versions);
  for (const pkg of feed.packages) {
    const [models, size, tag] = stock[pkg.version] ?? stock['SW.1.01.15'];
    assert.deepEqual(pkg.models, models);
    assert.equal(pkg.size, size);
    assert.equal(pkg.localOnly ?? false, pkg.version === 'SW.1.03.91');
    assert.ok(pkg.notes && pkg.testStatus);
    if (pkg.version === 'WS.2.90') {
      const latest = html.split('id="ws290"')[1].split('</article>')[0];
      assert(pkg.notes.startsWith('新增蓝牙ota链路，蓝牙ota服务随开机启动。\n\n'));
      const text = latest.replace(/<[^>]+>/g, '');
      for (const line of [pkg.notes, pkg.testStatus].join('\n').split('\n').filter(Boolean)) assert(text.includes(line));
      assert(latest.includes(pkg.sha256));
    }
    if (pkg.version === 'WS.2.81') {
      assert.equal(pkg.name, file);
      for (const line of pkg.notes.split('\n').filter(Boolean)) assert(current.includes(line.replace(/^\d+\. /, '')));
      assert(current.includes(pkg.testStatus) && current.includes(pkg.sha256));
    }
    assert.match(pkg.sha256, /^[a-f0-9]{64}$/);
    assert.ok(html.includes(pkg.sha256));
    assert.equal(pkg.url, `https://zeeho-firmware.pages.dev/download/${pkg.name}`);
    assert.equal(await (await invoke(pkg.name)).text(), 'asset');
    assert(html.includes(pkg.url) && html.includes(assetUrl));
    if (source === 'stock') {
      assert.equal(assetUrl, `https://github.com/wintsa123/zeeho-firmware/releases/download/${tag}/${pkg.name}`);
      const checksum = assetUrl + '.sha256';
      assert.equal(await (await invoke(pkg.name + '.sha256')).text(), 'asset');
      assert.equal(assetUrl, checksum);
    }
  }
}
console.log('Download allowlist, methods, streaming, range, errors and page links: PASS');
