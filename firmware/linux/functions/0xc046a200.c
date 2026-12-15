// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：wb_writeout_inc
// 地址：0xc046a200
// 组件：Linux
// 反编译器：Ghidra 12.2

void wb_writeout_inc(int *param_1)

{
  uint uVar1;

  disableIRQinterrupts();
  uVar1 = param_1[0x12];
  param_1[0x12] = uVar1 + 1;
  param_1[0x13] = param_1[0x13] + (uint)(0xfffffffe < uVar1);
  wb_domain_writeout_inc_constprop_0(param_1 + 0x1c,*(undefined4 *)(*param_1 + 0x24));
  return;
}
