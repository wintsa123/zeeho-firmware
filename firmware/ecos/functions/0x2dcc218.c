// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x160，返回处理结果。
// 名称：FUN_ram_02dcc218
// 地址：0x2dcc218
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc218(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x160) = param_2;
  return 0;
}
