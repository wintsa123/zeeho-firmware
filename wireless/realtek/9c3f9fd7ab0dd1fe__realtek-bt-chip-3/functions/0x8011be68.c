// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_8011be68
// 地址：0x8011be68
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011be68(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  while( true ) {
    if (*(byte *)(iRam8011be90 + 2) <= uVar1) {
      return 0;
    }
    if (*(ushort *)(iRam8011be94 + (uVar1 + 4) * 2) == param_1) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return 1;
}
