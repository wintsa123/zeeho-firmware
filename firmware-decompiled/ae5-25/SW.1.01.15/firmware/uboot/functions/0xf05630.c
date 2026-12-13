// 功能：功能未能确认；可见对 coproc_moveto_Invalidate_Entire_Data_by_MVA 的调用。
// 名称：FUN_00f05630
// 地址：0xf05630
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f05630(uint param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;

  uVar1 = param_4;
  if ((param_3 - 1U & param_1) != 0) {
    FUN_00f19ce4("ERROR: %s - start address is not aligned - 0x%08x\n","v7_dcache_inval_range",
                 param_1,param_4,param_4);
    param_4 = -param_3;
    param_1 = param_4 & (param_1 - 1) + param_3;
  }
  if ((param_3 - 1U & param_2) != 0) {
    FUN_00f19ce4("ERROR: %s - stop address is not aligned - 0x%08x\n","v7_dcache_inval_range",
                 param_2,param_4,uVar1);
    param_2 = param_2 & -param_3;
  }
  for (; param_1 < param_2; param_1 = param_1 + param_3) {
    coproc_moveto_Invalidate_Entire_Data_by_MVA(param_1);
  }
  return;
}
