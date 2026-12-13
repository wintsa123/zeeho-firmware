// 功能：功能未能确认；函数体调用了 FUN_00f58088、FUN_00f2f660。
// 名称：FUN_00f2fb0c
// 地址：0xf2fb0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f2fb0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00f58088(param_1,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00f2f660(iVar1,param_4);
  return 1;
}
