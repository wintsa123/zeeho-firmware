// 功能：功能未能确认。
// 名称：FUN_8011a9bc
// 地址：0x8011a9bc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a9bc(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 local_10 [6];

  iVar2 = (*DAT_8011a9f0)(DAT_8011a9f4,param_1);
  if ((iVar2 != 0) &&
     (iVar2 = (*DAT_8011a9fc)(*(undefined2 *)(DAT_8011a9f8 + 10),local_10), iVar2 != 0xff)) {
    uVar1 = (*DAT_8011aa00)(local_10[0]);
    *DAT_8011a9f4 = uVar1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
