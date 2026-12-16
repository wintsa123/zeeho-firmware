// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x9d8、0x690、0x694，返回处理结果。
// 名称：FUN_ram_02de913a
// 地址：0x2de913a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de913a(int param_1)

{
  *(int *)(param_1 + 0x9d8) = *(int *)(param_1 + 0x9d8) + 1;
  *(undefined4 *)(param_1 + 0x690) = 0;
  *(undefined4 *)(param_1 + 0x694) = 0;
  return 1;
}
