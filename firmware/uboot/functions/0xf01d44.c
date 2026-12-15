// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8，操作全局量 DAT_00f76abc、DAT_00f76ab4，读写参数对象字段。
// 名称：FUN_00f01d44
// 地址：0xf01d44
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f01d44(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_00f083a8(DAT_00f76abc + DAT_00f76ab4);
  DAT_00f76ab4 = param_3 + DAT_00f76ab4;
  return;
}
