// 功能：功能未能确认。读取 0x8012571e 的字节，按 v0 是否为零选择路径，通过 0x80119e38 的字面量 0x800133bd 转交处理。
// 名称：FUN_80119df4
// 地址：0x80119df4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119df4(void)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;

  uVar1 = (*pcRam80119e38)();
  uVar3 = (uint)(*(byte *)(iRam80119e3c + 0x1dc) | *(byte *)(iRam80119e40 + 0x16e));
  if ((uVar1 >> 0x10 & 1) != -uVar3 >> 0x1f) {
    pcVar2 = pcRam80119e48;
    if (uVar3 == 0) {
      pcVar2 = pcRam80119e4c;
    }
    (*pcVar2)(uRam80119e44);
  }
  return;
}
