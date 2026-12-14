// 功能：功能未能确认。读取 0x8012d7b4 的字节，比较 v1 与 255，通过 0x80112db0 的字面量 0x80112c75 转交处理。
// 名称：FUN_80112d3c
// 地址：0x80112d3c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80112d3c(int param_1)

{
  int iVar1;

  if ((((*(ushort *)(param_1 + 0x10) != 0xff) && (*(char *)(iRam80112da0 + 0x10) != '\0')) &&
      (*(short *)(iRam80112da4 + (uint)*(ushort *)(param_1 + 0x10) * 700 + 0x254) ==
       *(short *)(iRam80112da0 + 10))) &&
     (((*(char *)(iRam80112da8 + (uint)*(byte *)(param_1 + 10) * 8) == '\0' ||
       ((*(byte *)(param_1 + 3) & 4) == 0)) && (9 < *pbRam80112dac)))) {
    (*pcRam80112db0)(2);
    iVar1 = (*pcRam80112db4)(0x200);
    if (iVar1 != 0) {
      (*pcRam80112db8)();
    }
  }
  return 0;
}
