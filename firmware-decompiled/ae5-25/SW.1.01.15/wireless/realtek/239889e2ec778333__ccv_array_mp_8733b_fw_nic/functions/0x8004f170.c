// 功能：功能未能确认；检查条件 param_1 == 3。
// 名称：FUN_8004f170
// 地址：0x8004f170
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined * FUN_8004f170(int param_1,int param_2)

{
  undefined *puVar1;

  if (((param_1 == 1) || (param_1 == 0)) || (param_1 == 2)) {
    return &DAT_80200000;
  }
  puVar1 = (undefined *)0x0;
  if (param_1 == 3) {
    puVar1 = *(undefined **)(param_2 * 4 + DAT_80201b24);
  }
  return puVar1;
}
