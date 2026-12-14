// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_8011a7d8
// 地址：0x8011a7d8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_8011a7d8(byte *param_1)

{
  return (-(uint)(param_1[9] ^ *(byte *)(iRam8011a8c8 + 0x44)) >> 0x1f) << 10 |
         (-(uint)(param_1[7] ^ *(byte *)(iRam8011a8c8 + 0x43)) >> 0x1f) << 8 |
         (param_1[4] & 1) << 4 |
         -(uint)(param_1[1] ^ *(byte *)(iRam8011a8c8 + 0x3c)) >> 0x1f |
         (-(uint)(param_1[2] ^ *(byte *)(iRam8011a8c8 + 0x3d)) >> 0x1f) << 1 |
         (-(uint)(*param_1 ^ *(byte *)(iRam8011a8c8 + 0x3e)) >> 0x1f) << 3 |
         (-(uint)(param_1[10] ^ *(byte *)(iRam8011a8c8 + 0x45)) >> 0x1f) << 5 |
         (param_1[8] & 1) << 9 | (uint)(param_1[5] == 1) << 6 | (uint)(param_1[6] == 1) << 7 |
         (*(byte *)(*(int *)(param_1 + 0xc) + 4) & 1) << 0xc;
}
