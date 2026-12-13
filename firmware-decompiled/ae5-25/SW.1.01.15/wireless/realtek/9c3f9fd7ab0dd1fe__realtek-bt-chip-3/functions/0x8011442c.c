// 功能：功能未能确认。
// 名称：FUN_8011442c
// 地址：0x8011442c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_8011442c(byte *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_14;

  uVar2 = (uint)*(byte *)(DAT_80114494 + (uint)*param_1 * 8 + 3);
  iVar3 = DAT_80114498 + uVar2 * 700;
  iVar1 = (*DAT_8011449c)(*(undefined1 *)(iVar3 + 0xd7),*(undefined1 *)(iVar3 + 0xcc));
  if (iVar1 != 0) {
    (*DAT_801144a4)(*DAT_801144a0,*(undefined1 *)(iVar3 + 0xd7),*(undefined1 *)(iVar3 + 0xcc),0x329,
                    local_14);
    *DAT_801144a8 = ~(ushort)(1 << (uVar2 & 0x1f)) & *DAT_801144a8;
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
