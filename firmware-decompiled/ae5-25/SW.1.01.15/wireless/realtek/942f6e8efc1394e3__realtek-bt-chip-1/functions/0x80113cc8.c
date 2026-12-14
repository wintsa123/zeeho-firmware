// 功能：功能未能确认。写入 v1+0x8 指向的半字，比较 v0 与 4，通过 0x80113cfc 的字面量 0x80113c91 转交处理。
// 名称：FUN_80113cc8
// 地址：0x80113cc8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113cc8(void)

{
  uint uVar1;
  int iVar2;

  (*pcRam80113cfc)();
  uVar1 = 0;
  do {
    iVar2 = iRam80113d00 + uVar1 * 6;
    *(undefined2 *)(iVar2 + 8) = 0xff;
    *(undefined2 *)(iVar2 + 10) = 0xffff;
    *(undefined1 *)(iVar2 + 0xc) = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return;
}
