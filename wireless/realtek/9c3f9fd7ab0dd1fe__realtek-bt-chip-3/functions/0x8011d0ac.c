// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x4000、0xfff0、0xbfff。
// 名称：FUN_8011d0ac
// 地址：0x8011d0ac
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011d0ac(uint param_1)

{
  code *pcVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;

  pcVar1 = pcRam8011d110;
  uVar3 = (*pcRam8011d110)(0xe,0);
  pcVar2 = pcRam8011d114;
  (*pcRam8011d114)(0xe,0,uVar3 | 0x4000);
  uVar4 = (*pcVar1)(0x28,0);
  (*pcVar2)(0x28,0,param_1 & 0xf | uVar4 & 0xfff0);
  uVar4 = (*pcVar1)(0xe,0);
  (*pcVar2)(0xe,0,uVar4 & 0xbfff);
  return;
}
