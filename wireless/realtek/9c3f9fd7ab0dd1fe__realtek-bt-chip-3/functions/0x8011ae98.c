// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff、0x100645、0xffffff。
// 名称：FUN_8011ae98
// 地址：0x8011ae98
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011ae98(void)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_c = 0xffffffff;
  uStack_10 = CONCAT13((byte)(-(uint)*(byte *)(iRam8011aed4 + 0x10) >> 0x1f),0x100645);
  if (*(byte *)(iRam8011aed4 + 0x10) != 0) {
    uStack_c = CONCAT31(0xffffff,(char)*(undefined2 *)(iRam8011aed4 + 10));
  }
  (*(code *)*puRam8011aed8)(2,uStack_10,uStack_c);
  return;
}
