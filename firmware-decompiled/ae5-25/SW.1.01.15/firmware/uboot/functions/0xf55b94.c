// 功能：功能未能确认；函数体调用了 FUN_00f55a88、FUN_00f19ce4。
// 名称：FUN_00f55b94
// 地址：0xf55b94
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f55b94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00f55a88();
  if (iVar1 == 0) {
    FUN_00f19ce4("ERROR: Failed to allocate 0x%lx bytes below 0x%lx.\n",param_2,param_4);
  }
  return iVar1;
}
