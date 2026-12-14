// 功能：功能未能确认。读取 0x801269dc 的字，写入 v0+0x41 指向的字节，比较 v0 与 32，通过 0x80112070 的字面量 0x8000f761 转交处理。
// 名称：FUN_80112024
// 地址：0x80112024
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80112024(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = uRam8011206c;
  iVar1 = iRam80112068;
  if (((*(byte *)(param_1 + 2) & 0xf0) == 0x20) && (*(int *)(iRam80112064 + 0x10) != 1)) {
    if (*(short *)(iRam80112068 + 0x1a) == -1) {
      *(undefined1 *)(iRam80112068 + 0x41) = 1;
      *(undefined2 *)(iVar1 + 0x1a) = 0;
      (*pcRam80112070)(0x27,uVar2);
    }
  }
  return 0;
}
