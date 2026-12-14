// 功能：处理早期启动参数(do_early_param)：遍历早期参数表(DAT_c07fcda0，每项3字含名字/处理函数/early标记)，对带 early 标记的条目用 parameq 比较参数名，或特殊匹配参数名 "console" 与表项 "earlycon"；命中后调用其处理函数，若返回非0用 printk 打印告警；返回0。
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
