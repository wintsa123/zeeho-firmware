// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00f059c8
// 地址：0xf059c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f059c8(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    return;
  }
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_00f09098(iVar1,0x1e);
    iVar1 = iVar2;
  } while (iVar2 != 0x400);
  return;
}
