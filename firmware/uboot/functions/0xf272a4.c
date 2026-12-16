// 功能：写入单个 Gamma 表项，恢复控制位后按第四参数决定是否调用 0xf27220 回读验证。
// 名称：FUN_00f272a4
// 地址：0xf272a4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f272a4(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  undefined2 local_12;

  local_12 = param_3;
  FUN_00f22c2c(1);
  FUN_00f22d54(param_1);
  FUN_00f22d1c(1);
  FUN_00f22da4(1);
  FUN_00f23418(param_2);
  FUN_00f23448(local_12);
  FUN_00f22d84(1);
  FUN_00f5822c(100);
  FUN_00f22d1c(0);
  FUN_00f22d84(0);
  FUN_00f22c2c(0);
  if (param_4 != 0) {
    FUN_00f27220(param_1,param_2,&local_12,1);
  }
  return;
}
