// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// 名称：VFP_arch_address
// 地址：0xc07df1d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void VFP_arch_address(int param_1,undefined4 param_2)

{
  undefined4 unaff_r4;
  undefined4 unaff_r7;

  *(undefined4 *)(param_1 + 4) = unaff_r4;
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = unaff_r7;
                    /* WARNING: Could not recover jumptable at 0xc07df1ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_c07f60ac + 0x50))(param_1);
  return;
}
