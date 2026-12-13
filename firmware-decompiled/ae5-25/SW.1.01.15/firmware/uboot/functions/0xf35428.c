// 功能：功能未能确认；函数体调用了 FUN_00f35420。
// 名称：FUN_00f35428
// 地址：0xf35428
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f35428(int param_1)

{
  int iVar1;
  code *pcVar2;

  iVar1 = FUN_00f35420();
  if (-1 < iVar1) {
    return iVar1;
  }
  pcVar2 = *(code **)(*(int *)(*(int *)(param_1 + 8) + 4) + 0x10);
  if (pcVar2 == (code *)0x0) {
    return 0;
  }
  iVar1 = (*pcVar2)(param_1);
  return iVar1;
}
