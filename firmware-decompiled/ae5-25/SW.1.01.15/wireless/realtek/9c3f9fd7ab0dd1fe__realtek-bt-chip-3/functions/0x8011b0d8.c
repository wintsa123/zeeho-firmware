// 功能：功能未能确认。读取 0x80120277 的字节，写入 v0+0x0 指向的字节，按 v0 是否为零选择路径，通过 0x8011b134 的字面量 0x8003cc2d 转交处理。
// 名称：FUN_8011b0d8
// 地址：0x8011b0d8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011b0d8(uint *param_1)

{
  char *pcVar1;
  code *pcVar2;

  pcVar2 = pcRam8011b134;
  pcVar1 = pcRam8011b130;
  if ((((*(byte *)(iRam8011b12c + 0x1cf) & 1) != 0) && ((*param_1 & 0x8000) != 0)) &&
     (*pcRam8011b130 == '\0')) {
    (*pcRam8011b134)(0xe,0,0x80c3);
    (*pcVar2)(0x22,0,0xff50);
    (*pcVar2)(0xe,0,0xc3);
    *pcVar1 = '\x01';
  }
  return;
}
