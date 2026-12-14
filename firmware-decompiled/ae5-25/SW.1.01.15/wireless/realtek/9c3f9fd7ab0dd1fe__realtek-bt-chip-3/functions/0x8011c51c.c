// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x4000、0xbfff，返回处理结果。
// 名称：FUN_8011c51c
// 地址：0x8011c51c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_8011c51c(void)

{
  code *pcVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;

  pcVar1 = pcRam8011c570;
  uVar3 = (*pcRam8011c570)(0xe,0);
  pcVar2 = pcRam8011c574;
  (*pcRam8011c574)(0xe,0,uVar3 | 0x4000);
  uVar4 = (*pcVar1)(0x2e,0);
  uVar5 = (*pcVar1)(0xe,0);
  (*pcVar2)(0xe,0,uVar5 & 0xbfff);
  return uVar4 >> 4 & 7;
}
