// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x110、0x10c，返回处理结果。
// 名称：FUN_00f473d4
// 地址：0xf473d4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f473d4(int param_1,uint *param_2)

{
  *param_2 = (uint)*(byte *)(param_1 + 0x110) | *(int *)(param_1 + 0x10c) << 8;
  return 1;
}
