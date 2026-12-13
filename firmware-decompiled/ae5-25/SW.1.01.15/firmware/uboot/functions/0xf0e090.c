// 功能：功能未能确认；函数体调用了 FUN_00f57ed8、FUN_00f57eac。
// 名称：FUN_00f0e090
// 地址：0xf0e090
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f0e090(undefined1 *param_1)

{
  int iVar1;

  iVar1 = FUN_00f57ed8();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_00f57eac(&DAT_00f5e212,*param_1);
  if (iVar1 == 0) {
    FUN_00f19ce4("## Warning: Unknown environment variable type \'%c\'\n",*param_1);
    return 0;
  }
  return iVar1 + -0xf5e212;
}
