// 功能：遍历十条 700 字节记录，检查 +0xb2、+0x219、+0xe7 和 +0xd0，仅为满足条件的记录置 +0x219 标志。
// 名称：FUN_80113d04
// 地址：0x80113d04
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80113d04(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  do {
    iVar1 = iRam80113d44 + uVar2 * 700;
    if ((((*(char *)(iVar1 + 0xb2) != '\0') && (*(char *)(iVar1 + 0x219) == '\0')) &&
        ((*(byte *)(iVar1 + 0xe7) & 8) != 0)) && (*(char *)(iVar1 + 0xd0) == '\x01')) {
      *(undefined1 *)(iVar1 + 0x219) = 1;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 10);
  return 0;
}
