// 功能：功能未能确认。读取 0x8012d7aa 的半字，比较 v1 与 15，通过 0x8011383c 的字面量 0x800097d0 转交处理。
// 名称：FUN_801137dc
// 地址：0x801137dc
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

ushort FUN_801137dc(void)

{
  undefined4 uVar1;
  ushort uVar2;

  uVar1 = (*pcRam8011383c)();
  uVar2 = 0xf;
  if (*(ushort *)(iRam80113840 + 6) < 0xf) {
    uVar2 = *(ushort *)(iRam80113840 + 6) & 0xf;
  }
  uVar2 = (*(byte *)(iRam80113840 + 0x3f) & 1) << 5 | uVar2;
  if ((*(int *)(iRam80113844 + 0x10) == 2) && (*(byte *)(iRam80113840 + 0x3f) == 0)) {
    uVar2 = uVar2 | 0xff80;
  }
  (*pcRam80113848)(uVar1);
  return (ushort)(*psRam8011384c != 0) << 4 | uVar2 & 0xff;
}
