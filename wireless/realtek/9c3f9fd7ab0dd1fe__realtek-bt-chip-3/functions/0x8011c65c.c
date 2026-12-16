// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xfffe。
// 名称：FUN_8011c65c
// 地址：0x8011c65c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c65c(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  uint uVar4;

  puVar1 = puRam8011c6d0;
  uVar4 = *puRam8011c6d0;
  *puRam8011c6d0 = *puRam8011c6d0 & uRam8011c6d4 | uRam8011c6d8;
  uVar3 = (*(code *)*puRam8011c6dc)(6,0x75,1);
  puVar2 = puRam8011c6e0;
  (*(code *)*puRam8011c6e0)(6,0x75,1,uVar3 | 1);
  (*pcRam8011c6e4)(1);
  (*(code *)*puVar2)(6,0x75,1,uVar3 & 0xfffe);
  (*pcRam8011c6e4)(1);
  *puVar1 = uVar4;
  return;
}
