// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_8011d2c8
// 地址：0x8011d2c8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011d2c8(int param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = 0;
  do {
    *(byte *)(param_1 + uVar1) = *(byte *)(param_2 + uVar1) & *(byte *)(param_1 + uVar1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < param_3);
  return;
}
