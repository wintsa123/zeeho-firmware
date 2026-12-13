// 功能：功能未能确认；函数体调用了 FUN_00f5822c、FUN_00f3546c。
// 名称：FUN_00f35484
// 地址：0xf35484
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f35484(undefined4 param_1)

{
  int iVar1;
  undefined2 local_24 [2];
  undefined4 local_20;
  undefined4 local_1c;

  FUN_00f5822c(1000);
  local_24[0] = 0;
  local_1c = 0;
  local_20 = 0;
  iVar1 = FUN_00f3546c(param_1,local_24);
  if (iVar1 == 0) {
    FUN_00f5822c(2000);
  }
  return iVar1;
}
