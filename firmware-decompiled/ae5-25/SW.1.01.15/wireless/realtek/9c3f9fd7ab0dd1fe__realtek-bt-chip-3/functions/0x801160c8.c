// 功能：功能未能确认。
// 名称：FUN_801160c8
// 地址：0x801160c8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x80116104) */

void FUN_801160c8(void)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;

  pcVar3 = DAT_80116118;
  pbVar2 = DAT_80116110;
  bVar1 = *DAT_80116110;
  iVar4 = (uint)bVar1 * 0x60;
  (*DAT_80116118)(DAT_8011611c,PTR_DAT_80116114 + iVar4,0x20);
  (*pcVar3)(DAT_80116124,PTR_DAT_80116120 + iVar4,0x40);
  *pbVar2 = (byte)((bVar1 + 1) % 4);
                    /* WARNING: Treating indirect jump as return */
  return;
}
