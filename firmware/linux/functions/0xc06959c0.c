// 功能：unix 流 recvmsg 入口：调用 unix_stream_read_generic 处理接收。
// 名称：unix_stream_recvmsg
// 地址：0xc06959c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_stream_recvmsg(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_14 = 0;
  uStack_2c = 0xc0694b75;
  uStack_20 = 0;
  uStack_28 = param_1;
  uStack_24 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  unix_stream_read_generic(&uStack_2c,1);
  return;
}
