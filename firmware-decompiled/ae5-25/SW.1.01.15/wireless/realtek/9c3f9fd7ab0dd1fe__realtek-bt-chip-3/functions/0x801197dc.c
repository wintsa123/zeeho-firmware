// 功能：功能未能确认。读取 0x8012de3c 的字节，按 v1 是否为零选择路径，通过 0x80119894 的字面量 0x800094e4 转交处理。
// 名称：FUN_801197dc
// 地址：0x801197dc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_801197dc(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = (*pcRam80119894)();
  iVar1 = iRam80119898;
  uVar4 = 0;
  if (*(char *)(iRam8011989c + 0x16f) != '\0' || *(char *)(iRam8011989c + 0x171) != '\0') {
    uVar4 = 3;
  }
  if (*(int *)(iRam8011989c + 0x10) != 0) {
    uVar4 = uVar4 | 4;
  }
  uVar3 = -(uint)(byte)(*(byte *)(iRam80119898 + 0x10) | *(byte *)(iRam80119898 + 0xe) |
                       *(byte *)(iRam80119898 + 0xf)) >> 0x1f;
  (*pcRam801198a0)(uVar2);
  return (-(uint)*(byte *)(iVar1 + 0xe) >> 0x1f) << 7 |
         uVar4 & 0xfffffffe | uVar3 << 3 | uVar3 | (-(uint)*(byte *)(iRam801198a4 + 3) >> 0x1f) << 4
         | (-(uint)*(byte *)(iVar1 + 0xf) >> 0x1f) << 5 |
         (-(uint)*(byte *)(iVar1 + 0x10) >> 0x1f) << 6;
}
