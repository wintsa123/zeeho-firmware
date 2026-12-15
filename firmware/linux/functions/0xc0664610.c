// 功能：乱序报文限速判断入口：在 socket 上检查并更新限速状态，决定是否限流。
// 名称：tcp_oow_rate_limited
// 地址：0xc0664610
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_oow_rate_limited(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;

  if ((*(int *)(param_2 + 0x18) == *(int *)(param_2 + 0x1c)) ||
     (bVar1 = *(byte *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96) + 0xd),
     (bVar1 & 2) != 0)) {
    uVar2 = __tcp_oow_rate_limited(param_1,param_3,param_4);
    return uVar2;
  }
  return bVar1 & 2;
}
