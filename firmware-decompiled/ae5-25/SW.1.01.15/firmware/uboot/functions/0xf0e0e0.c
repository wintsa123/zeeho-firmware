// 功能：功能未能确认；函数体调用了 FUN_00f57ed8、FUN_00f57eac。
// 名称：FUN_00f0e0e0
// 地址：0xf0e0e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f0e0e0(int param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_00f57ed8();
  if (uVar1 < 2) {
    return 0;
  }
  iVar2 = FUN_00f57eac("aroc",*(undefined1 *)(param_1 + 1));
  if (iVar2 == 0) {
    FUN_00f19ce4("## Warning: Unknown environment variable access method \'%c\'\n",
                 *(undefined1 *)(param_1 + 1));
    return 0;
  }
  return iVar2 + -0xf5e20d;
}
