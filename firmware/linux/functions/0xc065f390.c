// 功能：进入 TCP 快速确认模式：设置 quickack 计数与响应时长，使接收路径立即确认。
// 名称：tcp_enter_quickack_mode
// 地址：0xc065f390
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_enter_quickack_mode(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = (uint)*(ushort *)(param_1 + 0x2ee);
  if (*(uint *)(param_1 + 0x4b8) < uVar1 << 1) {
    uVar1 = 2;
  }
  else {
    uVar1 = __udivsi3(*(uint *)(param_1 + 0x4b8),uVar1 << 1,param_3,uVar1,param_4);
  }
  *(undefined1 *)(param_1 + 0x2de) = 0;
  if (param_2 <= uVar1) {
    uVar1 = param_2;
  }
  if (*(byte *)(param_1 + 0x2dd) < uVar1) {
    *(char *)(param_1 + 0x2dd) = (char)uVar1;
  }
  *(undefined4 *)(param_1 + 0x2e0) = 4;
  return;
}
