// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00f4a760
// 地址：0xf4a760
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4a760(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (iVar1 == param_2) {
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (*(char *)(param_1 + iVar1 + -1) == -1);
  return 0;
}
