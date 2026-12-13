// 功能：功能未能确认；函数体调用了 FUN_00f4c2d8、FUN_00f57ef8。
// 名称：FUN_00f4ee00
// 地址：0xf4ee00
// 组件：U-Boot
// 反编译器：Ghidra 12.2

ulonglong FUN_00f4ee00(void)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = FUN_00f4c2d8();
  if (*(int *)(iVar1 + 100) == 1) {
    return *(ulonglong *)(iVar1 + 0x68);
  }
  if (*(int *)(iVar1 + 100) != 2) {
    return (longlong)*(int *)(*(int *)(iVar1 + 8) + 0xa4);
  }
  if (*(int *)(iVar1 + 0x68) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00f57ef8(*(int *)(iVar1 + 0x68),0x9f,extraout_r2,2,in_r3);
  }
  return (ulonglong)uVar2;
}
