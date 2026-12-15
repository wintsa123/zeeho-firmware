// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4ff3c、FUN_00f47b28，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f50008
// 地址：0xf50008
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f50008(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  FUN_00f4ff3c();
  if (param_3 == 0) {
    return;
  }
  FUN_00f47b28(param_1,0x10,param_1 + 0x10,param_4);
  return;
}
