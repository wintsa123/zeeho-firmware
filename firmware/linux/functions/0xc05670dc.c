// 功能：在关中断期间按请求修改线路控制字 +0xc 的 0x20 位，控制串口 break 状态。
// 名称：sunplus_uart_ops_break_ctl
// 地址：0xc05670dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sunplus_uart_ops_break_ctl(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0xb4);
  if (uVar2 < 5) {
    uVar1 = *(uint *)((&DAT_c0820ca4)[uVar2 * 6] + 0xc);
  }
  else {
    uVar1 = 0;
  }
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xffffffdf;
  }
  else {
    uVar1 = uVar1 | 0x20;
  }
  if (uVar2 < 5) {
    *(uint *)((&DAT_c0820ca4)[uVar2 * 6] + 0xc) = uVar1;
  }
  return;
}
