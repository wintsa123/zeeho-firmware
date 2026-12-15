// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x210，返回处理结果。
// 名称：FUN_ram_02db7948
// 地址：0x2db7948
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02db7948(int param_1)

{
  return *(char *)(param_1 + 0x210) == '\x01';
}
