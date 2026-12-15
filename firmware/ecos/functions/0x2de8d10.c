// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x408，返回处理结果。
// 名称：FUN_ram_02de8d10
// 地址：0x2de8d10
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de8d10(int param_1,undefined1 *param_2)

{
  *param_2 = *(undefined1 *)(param_1 + 0x408);
  return 0;
}
