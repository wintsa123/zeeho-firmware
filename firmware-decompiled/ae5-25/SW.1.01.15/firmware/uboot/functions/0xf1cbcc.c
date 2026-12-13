// 功能：功能未能确认；函数体调用了 FUN_00f05c20、FUN_00f3515c。
// 名称：FUN_00f1cbcc
// 地址：0xf1cbcc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f1cbcc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00f05c20();
  if (iVar1 == 0) {
    FUN_00f3515c(0,1);
    FUN_00f351d8(0,1);
    FUN_00f3523c(0,0);
    iVar1 = FUN_00f35304(0);
    if (iVar1 == 1) {
      FUN_00f19ce4("get %s pin = 1\n",param_1);
      uVar2 = 1;
    }
    else {
      FUN_00f19ce4("get %s pin = 0\n",param_1);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
