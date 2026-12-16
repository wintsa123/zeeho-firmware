// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x248、0x1ff。
// 名称：FUN_ram_02e04ac6
// 地址：0x2e04ac6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e04ac6(int param_1,uint *param_2)

{
  *param_2 = *(uint *)(param_1 + 0x248) & 0x1ff;
  param_2[1] = 0;
  return;
}
