// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3515c、FUN_00f351d8、FUN_00f3523c、FUN_00f2ba44、FUN_00f352a0，根据条件分支处理。
// 名称：FUN_00f2ba80
// 地址：0xf2ba80
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f2ba80(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (0x5d < param_2) {
    return;
  }
  if (param_1 == 0) {
    FUN_00f3515c(param_2,0);
    FUN_00f351d8(param_2,0);
    FUN_00f3523c(param_2,0);
  }
  else {
    if (param_1 == 1) {
      FUN_00f2ba44(param_2,param_3,param_3,param_4);
      return;
    }
    if (param_1 != 2) {
      return;
    }
    FUN_00f3515c(param_2,1);
    FUN_00f351d8(param_2,1);
    FUN_00f3523c(param_2,0);
  }
  FUN_00f352a0(param_2,0);
  return;
}
