// 功能：功能未能确认；可见对 parameq、strcmp 的调用。
// 名称：do_early_param
// 地址：0xc07de3be
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_early_param(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 *puVar2;

  for (puVar2 = &DAT_c07fcda0; puVar2 <= &UNK_c07fd213; puVar2 = puVar2 + 3) {
    if ((((puVar2[2] != 0) &&
         (iVar1 = parameq(param_1,*puVar2,param_3,puVar2[2],param_4), iVar1 != 0)) ||
        ((iVar1 = strcmp(param_1,"console"), param_3 = extraout_r2, iVar1 == 0 &&
         (iVar1 = strcmp((char *)*puVar2,"earlycon"), param_3 = extraout_r2_02, iVar1 == 0)))) &&
       (iVar1 = (*(code *)puVar2[1])(param_2), param_3 = extraout_r2_00, iVar1 != 0)) {
      printk(&DAT_c0747544,param_1);
      param_3 = extraout_r2_01;
    }
  }
  return 0;
}
