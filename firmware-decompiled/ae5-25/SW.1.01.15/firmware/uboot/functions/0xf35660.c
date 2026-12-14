// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3546c、FUN_00f3559c，根据条件分支处理。
// 名称：FUN_00f35660
// 地址：0xf35660
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f35660(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 local_24 [2];
  undefined4 local_20;
  uint local_1c;

  local_1c = param_3 << 8 | 0x3000000U | param_2 << 0x10;
  local_24[0] = 6;
  local_20 = 0x1d;
  iVar1 = FUN_00f3546c(param_1,local_24,0);
  if (iVar1 == 0) {
    FUN_00f3559c(param_1,1000);
  }
  return;
}
