const assets = new Map([
  ['GEMINI_PACK_WS.2.90.BIN', 'ae5-ws-2.90'],
  ['GEMINI_PACK_WS.2.90.BIN.report.json', 'ae5-ws-2.90'],
  ['GEMINI_PACK_WS.2.90.BIN.sha256', 'ae5-ws-2.90'],
  ['GEMINI_PACK_WS.2.81.BIN', 'ae5-ws-2.81'],
  ['GEMINI_PACK_WS.2.81.BIN.report.json', 'ae5-ws-2.81'],
  ['GEMINI_PACK_WS.2.81.BIN.sha256', 'ae5-ws-2.81'],
  ['GEMINI_PACK_WS.2.80.BIN', 'ae5-ws-2.80'],
  ['GEMINI_PACK_WS.2.80.BIN.report.json', 'ae5-ws-2.80'],
  ['GEMINI_PACK_WS.2.80.BIN.sha256', 'ae5-ws-2.80'],
  ['GEMINI_PACK_WS.2.78.BIN', 'ae5-ws-2.78'],
  ['GEMINI_PACK_WS.2.78.BIN.report.json', 'ae5-ws-2.78'],
  ['GEMINI_PACK_WS.2.78.BIN.sha256', 'ae5-ws-2.78'],
  ['GEMINI_PACK_WS.2.77.BIN', 'ae5-ws-2.77'],
  ['GEMINI_PACK_WS.2.77.BIN.report.json', 'ae5-ws-2.77'],
  ['GEMINI_PACK_WS.2.77.BIN.sha256', 'ae5-ws-2.77'],
  ['GEMINI_PACK_WS.2.76.BIN', 'ae5-ws-2.76'],
  ['GEMINI_PACK_WS.2.76.BIN.report.json', 'ae5-ws-2.76'],
  ['GEMINI_PACK_WS.2.76.BIN.sha256', 'ae5-ws-2.76'],
  ['GEMINI_PACK_WS.2.75.BIN', 'ae5-ws-2.75'],
  ['GEMINI_PACK_WS.2.75.BIN.report.json', 'ae5-ws-2.75'],
  ['GEMINI_PACK_WS.2.75.BIN.sha256', 'ae5-ws-2.75'],
  ['GEMINI_PACK_WS.2.67.BIN', 'ae5-ws-2.67'],
  ['GEMINI_PACK_WS.2.67.BIN.report.json', 'ae5-ws-2.67'],
  ['GEMINI_PACK_WS.2.67.BIN.sha256', 'ae5-ws-2.67'],
  ['GEMINI_PACK_WS.2.37.BIN', 'ae5-ws-2.37'],
  ['GEMINI_PACK_WS.2.37.BIN.report.json', 'ae5-ws-2.37'],
  ['GEMINI_PACK_WS.2.37.BIN.sha256', 'ae5-ws-2.37'],
  ['GEMINI_PACK_SW.1.01.15.BIN', 'instrument-firmware-baselines'],
  ['GEMINI_PACK_SW.1.01.15.BIN.report.json', 'instrument-firmware-baselines'],
  ['GEMINI_PACK_SW.1.01.15.BIN.sha256', 'instrument-firmware-baselines'],
  ['GEMINI_PACK_SW.1.00.88.BIN', 'ae4max-my25-sw-1.00.88'],
  ['GEMINI_PACK_SW.1.00.88.BIN.sha256', 'ae4max-my25-sw-1.00.88'],
  ['GEMINI_PACK_SW.1.00.65.BIN', 'ae4max-my25-sw-1.00.65'],
  ['GEMINI_PACK_SW.1.00.65.BIN.sha256', 'ae4max-my25-sw-1.00.65'],
  ['AE3_SW.1.03.91_DASH.zip', 'ae3-sw-1.03.91'],
  ['AE3_SW.1.03.91_DASH.zip.sha256', 'ae3-sw-1.03.91'],
]);

export async function onRequest({ request, params }) {
  if (request.method !== 'GET' && request.method !== 'HEAD') {
    return new Response('Method not allowed', { status: 405, headers: { Allow: 'GET, HEAD' } });
  }
  const tag = assets.get(params.file);
  if (!tag) return new Response('File not found', { status: 404 });
  const headers = new Headers();
  for (const name of ['Range', 'If-Range', 'If-None-Match', 'If-Modified-Since']) {
    if (request.headers.has(name)) headers.set(name, request.headers.get(name));
  }
  try {
    const response = await fetch(
      `https://github.com/wintsa123/zeeho-firmware/releases/download/${tag}/${params.file}`,
      { method: request.method, headers, redirect: 'follow' },
    );
    if (response.status >= 500) {
      return new Response('Download temporarily unavailable. Please use GitHub download.', { status: 502 });
    }
    return new Response(response.body, response);
  } catch {
    return new Response('Download temporarily unavailable. Please use GitHub download.', { status: 502 });
  }
}
