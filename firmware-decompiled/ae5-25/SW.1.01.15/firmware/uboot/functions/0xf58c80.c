// 功能：功能未能确认；函数体调用了 FUN_00f58b4c。
// 名称：FUN_00f58c80
// 地址：0xf58c80
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f58c80(char *param_1)

{
  int iVar1;

  if (*param_1 == '-') {
    iVar1 = FUN_00f58b4c(param_1 + 1);
    return -iVar1;
  }
  iVar1 = FUN_00f58b4c();
  return iVar1;
}
