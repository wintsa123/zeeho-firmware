// 功能：检查 +0x1a4 的位 0 与另一对象偏移 4 的状态。均为零时提交 0xc，否则把 0x80116538 所指单元置 1。
// 名称：FUN_80116500
// 地址：0x80116500
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x8011651e 的栈帧和返回段。
undefined4 FUN_80116500(void)

{
  if ((*(byte *)(iRam80116530 + 0x1a4) & 1) == 0 && *(char *)(iRam80116534 + 4) == '\0') {
    (*pcRam8011653c)(0xc);
    return 0;
  }
  *puRam80116538 = 1;
  return 0;
}
