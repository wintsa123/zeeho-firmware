// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_8011af70
// 地址：0x8011af70
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011af70(int param_1)

{
  ushort uVar1;
  ushort uVar2;

  uVar2 = *DAT_8011afa0;
  uVar1 = 0xffff;
  if (param_1 == 0) {
    uVar1 = 0xf7ff;
  }
  else {
    uVar2 = uVar2 | 0x800;
  }
  (*(code *)*DAT_8011afa4)(0x5e,uVar2 & uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
