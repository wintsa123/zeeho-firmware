// 功能：功能未能确认；可见对 sp_clk_init、printk 的调用。
// 名称：sp_timer_init
// 地址：0xc07e1a2a
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_timer_init(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  sp_clk_init();
  printk("init arch timer\n");
  arch_timer_init_no_dt(27000000,&DAT_c06cf584,extraout_r2,in_r3);
  return;
}
