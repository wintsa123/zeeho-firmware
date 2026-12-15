// 功能：核对 700 字节记录中的 +0x254 标识与当前状态，排除无效索引和不满足阈值的情况后依次提交 2、0x200。
// 名称：FUN_8011aa58
// 地址：0x8011aa58
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x8011aa96 的栈帧和返回段。
undefined4 FUN_8011aa58(int param_1)

{
  if ((((*(ushort *)(param_1 + 0x10) == 0xff) || (*(char *)(iRam8011aab8 + 0x10) == '\0')) ||
      (*(short *)(iRam8011aab8 + 10) !=
       *(short *)(iRam8011aabc + (uint)*(ushort *)(param_1 + 0x10) * 700 + 0x254))) ||
     (((*(char *)(iRam8011aac0 + (uint)*(byte *)(param_1 + 10) * 8) != '\0' &&
       ((*(byte *)(param_1 + 3) & 4) != 0)) || (*pbRam8011aac4 < 10)))) {
    return 0;
  }
  (*pcRam8011aac8)(2);
  (*pcRam8011aacc)(0x200);
  return 0;
}
