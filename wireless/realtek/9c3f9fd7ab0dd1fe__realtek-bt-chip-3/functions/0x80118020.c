// 功能：保留原半字中位 2、4 以外的位，把首参数的最低位复制到这两位，通过间接回调提交 0x120 和合成值。
// 名称：FUN_80118020
// 地址：0x80118020
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80118020(ushort param_1)

{
  (*(code *)*puRam8011805c)(0x120,*puRam80118058 & 0xffeb | (param_1 & 1) << 2 | (param_1 & 1) << 4)
  ;
  return;
}
