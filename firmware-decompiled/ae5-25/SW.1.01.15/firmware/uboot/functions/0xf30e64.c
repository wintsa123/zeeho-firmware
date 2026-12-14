// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f30e38，读写参数对象字段，返回处理结果。
// 名称：FUN_00f30e64
// 地址：0xf30e64
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f30e64(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = FUN_00f30e38(param_1,param_2 + -1,param_3,param_4,param_4);
  return *(byte *)(param_1 + param_2 + -1) == uVar1;
}
