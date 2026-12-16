// 功能：根据接收路径和路由 MTU 初始化接收端 MSS 缓存值。
// 名称：tcp_initialize_rcv_mss
// 地址：0xc065f580
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_initialize_rcv_mss(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x3e4);
  if (0x217 < uVar2) {
    uVar2 = 0x218;
  }
  uVar1 = *(uint *)(param_1 + 0x4b8) >> 1;
  if (*(ushort *)(param_1 + 0x400) <= uVar2) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x400);
  }
  if (uVar1 <= uVar2) {
    uVar2 = uVar1;
  }
  if (uVar2 < 0x58) {
    uVar2 = 0x58;
  }
  *(short *)(param_1 + 0x2ee) = (short)uVar2;
  return;
}
