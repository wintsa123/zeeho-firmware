// 功能：功能未能确认；函数体调用了 FUN_00f3f75c、FUN_00f19ce4。
// 名称：FUN_00f3feac
// 地址：0xf3feac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3feac(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *param_1 = *param_1 & 0xffffffef;
  iVar1 = FUN_00f3f75c(param_1 + 1,0x4000,0,100000,param_4);
  if (iVar1 < 0) {
    FUN_00f19ce4("EHCI failed: timeout when disabling periodic list\n");
    return 0xffffff92;
  }
  return 0;
}
