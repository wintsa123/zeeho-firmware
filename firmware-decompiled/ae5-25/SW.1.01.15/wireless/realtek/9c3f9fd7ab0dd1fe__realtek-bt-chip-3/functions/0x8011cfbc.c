// 功能：依据 +0x278 的 0x40 掩码选择状态指针，结合另一有符号状态和所选字节判断是否调用 0x8011d000 槽。
// 名称：FUN_8011cfbc
// 地址：0x8011cfbc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x8011cfe0 的栈帧和返回段。
void FUN_8011cfbc(void)

{
  char *pcVar1;

  if ((*(byte *)(iRam8011cff4 + 0x278) & 0x40) == 0) {
    pcVar1 = pcRam8011cff8;
    if (-1 < *pcRam8011cff0) {
      return;
    }
  }
  else {
    pcVar1 = pcRam8011cffc;
  }
  if (((*pcVar1 == '\0') || (-1 < *pcRam8011cff0)) &&
     ((*(byte *)(iRam8011cff4 + 0x278) & 0x40) == 0)) {
    return;
  }
  (*pcRam8011d000)();
  return;
}
