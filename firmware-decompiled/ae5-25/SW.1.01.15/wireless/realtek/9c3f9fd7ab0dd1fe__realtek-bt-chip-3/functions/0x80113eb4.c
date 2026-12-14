// 功能：检查第二参数的首半字是否为 0x2050，命中时将一个半字的低字节缓存到 +0x26b，返回 0。
// 名称：FUN_80113eb4
// 地址：0x80113eb4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80113eb4(undefined4 param_1,short *param_2)

{
  if (*param_2 == 0x2050) {
    *(char *)(iRam80113ed0 + 0x26b) = (char)*puRam80113ecc;
  }
  return 0;
}
