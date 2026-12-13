// 功能：功能未能确认；函数体调用了 FUN_00f592d0、FUN_00f58e68。
// 名称：FUN_00f4a594
// 地址：0xf4a594
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4a594(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int *param_5,
                 uint *param_6)

{
  int iVar1;

  iVar1 = FUN_00f592d0(param_3,param_4,*(undefined4 *)(param_1 + 0xb8),param_4,param_4);
  if (*(int *)(param_1 + 0xbc) == 1) {
    param_3 = *(uint *)(param_1 + 0xc0) & param_3;
  }
  else {
    iVar1 = FUN_00f58e68();
    param_3 = param_3 - iVar1 * *(int *)(param_1 + 0xa4);
  }
  *param_5 = iVar1;
  *param_6 = param_3;
  return;
}
