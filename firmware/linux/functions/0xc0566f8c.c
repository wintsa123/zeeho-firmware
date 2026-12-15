// 功能：将串口调制解调器控制标志映射为 Sunplus UART 寄存器位。
// 名称：sunplus_uart_ops_set_mctrl
// 地址：0xc0566f8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sunplus_uart_ops_set_mctrl(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0xb4);
  if (uVar1 < 5) {
    uVar2 = *(uint *)((&DAT_c0820ca4)[uVar1 * 6] + 0x10) & 0xff;
  }
  else {
    uVar2 = 0;
  }
  if (param_2 << 0x1e < 0) {
    uVar2 = uVar2 | 1;
  }
  else {
    uVar2 = uVar2 & 0xfe;
  }
  if (param_2 << 0x1d < 0) {
    uVar2 = uVar2 | 2;
  }
  else {
    uVar2 = uVar2 & 0xfd;
  }
  if (param_2 << 0x19 < 0) {
    uVar2 = uVar2 | 4;
  }
  else {
    uVar2 = uVar2 & 0xfb;
  }
  if (param_2 << 0x18 < 0) {
    uVar2 = uVar2 | 8;
  }
  else {
    uVar2 = uVar2 & 0xf7;
  }
  if (param_2 << 0x10 < 0) {
    uVar2 = uVar2 | 0x10;
  }
  else {
    uVar2 = uVar2 & 0xef;
  }
  if (uVar1 < 5) {
    *(uint *)((&DAT_c0820ca4)[uVar1 * 6] + 0x10) = uVar2;
  }
  return;
}
