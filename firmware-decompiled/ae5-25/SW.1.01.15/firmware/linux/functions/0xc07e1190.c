// 功能：功能未能确认；可见对 printk、add_taint 的调用。
// 名称：early_paging_init
// 地址：0xc07e1190
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_paging_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  longlong lVar1;

  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
    lVar1 = (**(code **)(param_1 + 0x40))();
    if (lVar1 != 0) {
      printk(&DAT_c0749f8c);
      printk(&DAT_c0749fd4);
      printk(&DAT_c074a01c);
      add_taint(2,0,extraout_r2,param_4);
      return;
    }
  }
  return;
}
