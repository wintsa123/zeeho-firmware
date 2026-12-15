// 功能：读取有效端口基址 +0x10 的调制解调器状态，组合为串口层控制标志。
// 名称：sunplus_uart_ops_get_mctrl
// 地址：0xc0567000
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sunplus_uart_ops_get_mctrl(int param_1)

{
  uint uVar1;
  uint uVar2;

  if (4 < *(uint *)(param_1 + 0xb4)) {
    return 0;
  }
  uVar2 = *(uint *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 0x10);
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    uVar1 = uVar1 | 4;
  }
  if ((uVar2 & 4) != 0) {
    uVar1 = uVar1 | 0x40;
  }
  if ((uVar2 & 8) != 0) {
    uVar1 = uVar1 | 0x80;
  }
  if ((uVar2 & 0x10) != 0) {
    uVar1 = uVar1 | 0x8000;
  }
  if ((uVar2 & 0x40) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  return uVar1;
}
