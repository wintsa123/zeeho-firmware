// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1cf、0x8000、0x80c3。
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
