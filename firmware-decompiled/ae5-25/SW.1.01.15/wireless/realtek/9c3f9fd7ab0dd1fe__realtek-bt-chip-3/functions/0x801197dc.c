// 功能：功能未能确认。
// 名称：FUN_801197dc
// 地址：0x801197dc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

uint FUN_801197dc(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = (*DAT_80119894)();
  iVar1 = DAT_80119898;
  uVar4 = 0;
  if (*(char *)(DAT_8011989c + 0x16f) != '\0' || *(char *)(DAT_8011989c + 0x171) != '\0') {
    uVar4 = 3;
  }
  if (*(int *)(DAT_8011989c + 0x10) != 0) {
    uVar4 = uVar4 | 4;
  }
  uVar3 = -(uint)(byte)(*(byte *)(DAT_80119898 + 0x10) | *(byte *)(DAT_80119898 + 0xe) |
                       *(byte *)(DAT_80119898 + 0xf)) >> 0x1f;
  (*DAT_801198a0)(uVar2);
                    /* WARNING: Treating indirect jump as return */
  return (-(uint)*(byte *)(iVar1 + 0xe) >> 0x1f) << 7 |
         uVar4 & 0xfffffffe | uVar3 << 3 | uVar3 | (-(uint)*(byte *)(DAT_801198a4 + 3) >> 0x1f) << 4
         | (-(uint)*(byte *)(iVar1 + 0xf) >> 0x1f) << 5 |
         (-(uint)*(byte *)(iVar1 + 0x10) >> 0x1f) << 6;
}
