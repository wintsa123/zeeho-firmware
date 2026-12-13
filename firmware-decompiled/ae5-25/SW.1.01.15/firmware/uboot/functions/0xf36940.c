// 功能：功能未能确认；可见返回表达式 iVar1 + 0xb0。
// 名称：FUN_00f36940
// 地址：0xf36940
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f36940(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00f356e4();
  if ((iVar1 == 0) || (iVar2 = FUN_00f368b0(), iVar2 != 0)) {
    return 0;
  }
  return iVar1 + 0xb0;
}
