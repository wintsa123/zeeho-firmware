// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffffc，返回处理结果。
// 名称：FUN_00f054e0
// 地址：0xf054e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f054e0(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 & 0xfffffffc) = param_2;
  return 1;
}
