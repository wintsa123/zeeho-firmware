import assert from 'node:assert/strict';
import {spawn} from 'node:child_process';
import {readFile, mkdtemp, rm, readdir} from 'node:fs/promises';
import {createServer} from 'node:http';
import {createConnection} from 'node:net';
import {join, resolve} from 'node:path';
import {setTimeout as wait} from 'node:timers/promises';

const dir = await mkdtemp('/tmp/ae5i-sample-browser-');
const source = await readFile(process.env.ZEEHOMB_DIAG_JS
  ? resolve(process.env.ZEEHOMB_DIAG_JS)
  : new URL('../../zeehomb/dashboard/public/js/diag.js', import.meta.url));
const server = createServer((req,res) => {
  if (req.url === '/diag.js') res.writeHead(200, {'content-type':'application/javascript; charset=utf-8'}).end(source);
  else res.writeHead(200, {'content-type':'text/html; charset=utf-8'}).end('<script src="/diag.js"></script>');
});
await new Promise(resolve => server.listen(0,'127.0.0.1',resolve));
const origin = 'http://127.0.0.1:' + server.address().port;
const chrome = spawn(process.env.CHROME_BIN || '/opt/google/chrome/chrome', ['--headless', '--no-sandbox', '--disable-dev-shm-usage',
  '--no-first-run', '--remote-debugging-port=0', '--user-data-dir='+ dir, 'about:blank'], {stdio:'ignore'});
let ws;
try {
  let port;
  for(let i=0;i<80 && !port;i++){
    try { port = (await readFile(join(dir,'DevToolsActivePort'),'utf8')).split('\n')[0]; }
    catch { await wait(100); }
  }
  assert.ok(port, 'Chrome DevTools started');
  const page = (await (await fetch('http://127.0.0.1:'+port+'/json/list')).json()).find(target => target.type === 'page' && target.url === 'about:blank');
  ws = new WebSocket(page.webSocketDebuggerUrl);
  await new Promise((resolve,reject) => {ws.onopen=resolve;ws.onerror=reject;});
  let sequence=0;
  const pending = new Map();
  function call(method,params={}) {
    const id=++sequence;
    const promise=new Promise((resolve,reject)=>pending.set(id,{resolve,reject}));
    ws.send(JSON.stringify({id,method,params}));
    return promise;
  }
  let readCount=0;
  let replyMode = 'valid';
  async function instrument(method) {
    const sock = createConnection(join(process.argv[2], 'tcp-10086'));
    sock.setTimeout(5000,()=>sock.destroy(new Error('Instrument timeout')));
    const headers = method === 'OPTIONS'
      ? 'Access-Control-Request-Method: POST\r\nAccess-Control-Request-Headers: x-zeehomb-meter\r\n'
      : 'X-Zeehomb-Meter: 1\r\n';
    sock.write(method+' /zeehomb-display/samples/read HTTP/1.1\r\nHost: 192.168.0.1:10086\r\n'
      +'Origin: https://lswlc33.github.io\r\n'+headers+'Connection: close\r\n\r\n');
    const chunks=[];
    for await (const x of sock) chunks.push(x);
    return Buffer.concat(chunks);
  }
  ws.onmessage=async event=>{
    const message=JSON.parse(event.data);
    if(message.id){
      const q=pending.get(message.id);pending.delete(message.id);
      if(message.error)q.reject(new Error(message.error.message));else q.resolve(message.result);
    } else if(message.method==='Runtime.exceptionThrown') console.error(JSON.stringify(message.params));
    else if(message.method==='Fetch.requestPaused'){
      const {requestId,request}=message.params;
      try{
        const reply=await instrument(request.method);
        const split=reply.indexOf('\r\n\r\n');
        assert.ok(split>0);
        let body = reply.subarray(split + 4);
        if (request.method === 'POST') {
          readCount++;
          if (replyMode === 'unsupported') body = Buffer.from('AE5I WS.2.06 0\n');
          if (replyMode === 'empty') body = Buffer.from('AE5I SAMPLE1\nEND\n');
          if (replyMode === 'truncated') body = body.subarray(0, body.length - 4);
        }
        await call('Fetch.fulfillRequest',{requestId,responseCode:Number(reply.subarray(9,12).toString()),
          responseHeaders:[
            {name:'Content-Type',value:'text/plain'},
            {name:'Access-Control-Allow-Origin',value:origin},
            {name:'Access-Control-Allow-Methods',value:'POST'},
            {name:'Access-Control-Allow-Headers',value:'X-Zeehomb-Meter'},
            {name:'Access-Control-Allow-Private-Network',value:'true'},
          ],body:body.toString('base64')});
      }catch(e){console.error(e);await call('Fetch.failRequest',{requestId,errorReason:'Failed'});}
    }
  };
  await call('Runtime.enable');
  await call('Fetch.enable',{patterns:[{urlPattern:'http://192.168.0.1:10086/*'}]});
  await call('Browser.setDownloadBehavior',{behavior:'allow',downloadPath:dir});
  await call('Page.navigate',{url:origin});
  for(let i=0;i<40;i++){
    const r=await call('Runtime.evaluate',{expression:'Boolean(window.DIAG)',returnByValue:true});
    if(r.result.value)break;
    await wait(100);
  }
  const r=await call('Runtime.evaluate',{expression:'window.DIAG.exportMeterSamples()',awaitPromise:true,returnByValue:true});
  assert.ok(r.result.value?.downloadStarted,JSON.stringify(r));
  assert.equal(readCount,1);
  let file;
  for(let i=0;i<40 && !file;i++){
    if((await readdir(dir)).includes(r.result.value.filename)) file=await readFile(join(dir,r.result.value.filename),'utf8');
    else await wait(100);
  }
  assert.match(file,/^AE5I SAMPLE1\n/);
  assert.match(file,/[0-9a-f]{48}31009355\n/);
  assert.match(file,/\nEND\n$/);
  for (const [mode, expected] of [['empty', '仪表暂未收到样本'], ['truncated', '仪表样本回包无效'], ['unsupported', '仪表样本回包无效']]) {
    replyMode = mode;
    const error = await call('Runtime.evaluate',{
      expression:"window.DIAG.exportMeterSamples().catch(error => error.message)",
      awaitPromise:true,returnByValue:true,
    });
    assert.equal(error.result.value, expected);
  }
  assert.equal(readCount, 4);
  assert.equal((await readdir(dir)).filter(name => name.startsWith('ae5i-samples-')).length, 1);
  console.log('Chrome: 浏览器请求经拟真器转到固件，下载文件保留原始样本');
}finally{
  ws?.close();
  server.close();
  if (chrome.exitCode === null && chrome.signalCode === null) {
    const closed = new Promise(resolve => chrome.once('exit', resolve));
    chrome.kill();
    await closed;
  }
  await rm(dir,{recursive:true,force:true,maxRetries:5,retryDelay:100});
}
