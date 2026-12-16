// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x434，返回处理结果。
// 名称：FUN_ram_02de8df8
// 地址：0x2de8df8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de8df8(int param_1,undefined4 param_2)

{
  *(bool *)param_2 = *(int *)(param_1 + 0x434) != 0;
  return 0;
}
