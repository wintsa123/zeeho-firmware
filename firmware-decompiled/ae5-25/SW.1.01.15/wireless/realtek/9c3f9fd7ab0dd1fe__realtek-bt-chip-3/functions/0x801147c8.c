// 功能：功能未能确认；检查条件 *param_2 != 2。
// 名称：FUN_801147c8
// 地址：0x801147c8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_801147c8(undefined4 param_1,byte *param_2)

{
  undefined4 uVar1;

  (*DAT_80114808)(0x400);
  uVar1 = 0;
  if (*param_2 != 2) {
    uVar1 = DAT_8011480c;
  }
  (*DAT_80114810)(0x400,uVar1);
  if (*param_2 < 2) {
    (*DAT_80114814)(10,-(uint)*param_2 >> 0x1f);
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
