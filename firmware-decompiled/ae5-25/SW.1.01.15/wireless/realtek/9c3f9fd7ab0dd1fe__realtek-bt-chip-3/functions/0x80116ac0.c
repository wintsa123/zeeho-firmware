// 功能：功能未能确认。写入 a0+0x0 指向的字节，比较 s0 与 10，通过 0x80116b24 的字面量 0x80043ad9 转交处理。
// 名称：FUN_80116ac0
// 地址：0x80116ac0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80116ac0(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  uVar5 = 0;
  do {
    iVar2 = iRam80116b20 + uVar5 * 700;
    if (*(char *)(iVar2 + 0xcf) == '\x01') {
      iVar3 = (*pcRam80116b24)(*(undefined1 *)(iVar2 + 0xd7),*(undefined1 *)(iVar2 + 0xcc));
      uVar4 = (*pcRam80116b28)();
      iVar2 = iRam80116b30;
      *(undefined1 *)(iRam80116b2c + iVar3) = 0;
      pcVar1 = pcRam80116b34;
      *(undefined1 *)(iVar2 + iVar3) = 0;
      (*pcVar1)(uVar4);
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 10);
  return;
}
