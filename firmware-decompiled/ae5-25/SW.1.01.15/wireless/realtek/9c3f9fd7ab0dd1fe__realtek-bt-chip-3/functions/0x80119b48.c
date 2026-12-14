// 功能：功能未能确认。写入 v0+0x20 指向的半字，比较 v0 与 2，通过 0x80119b9c 的字面量 0x80119aed 转交处理。
// 名称：FUN_80119b48
// 地址：0x80119b48
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80119b48(int param_1,int param_2,ushort param_3)

{
  if ((((*(char *)(param_1 + 0x2e) == '\x02') && (*(char *)(param_1 + 0x2c) != -1)) &&
      (*(char *)(param_1 + 0x30) == *(char *)(iRam80119b98 + param_2 * 700 + 0xd7))) &&
     ((ushort)((param_3 >> 4) << 0xc) == *(short *)(param_1 + 0x28))) {
    (*pcRam80119b9c)();
  }
  return 0;
}
