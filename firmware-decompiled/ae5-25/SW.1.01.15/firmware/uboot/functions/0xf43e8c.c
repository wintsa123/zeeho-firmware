// 功能：功能未能确认；函数体调用了 FUN_00f43d80、FUN_00f415f0。
// 名称：FUN_00f43e8c
// 地址：0xf43e8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f43e8c(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00f43d80();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_00f415f0(param_1);
  if (iVar1 == 0) {
    *param_1 = 0;
  }
  return;
}
