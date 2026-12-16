// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3546c。
// 名称：FUN_00f35550
// 地址：0xf35550
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f35550(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24 [2];
  undefined4 local_20;
  undefined4 local_1c;

  local_24[0] = 8;
  local_20 = 0x15;
  local_1c = 0;
  local_28 = 0x200;
  local_2c = 1;
  local_30 = 1;
  local_34 = param_2;
  FUN_00f3546c(param_1,local_24,&local_34);
  return;
}
