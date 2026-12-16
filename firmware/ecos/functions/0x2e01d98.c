// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x134，返回处理结果。
// 名称：FUN_ram_02e01d98
// 地址：0x2e01d98
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e01d98(int param_1,uint *param_2)

{
  *param_2 = *(uint *)(param_1 + 0x134) / 1000;
  return 0;
}
