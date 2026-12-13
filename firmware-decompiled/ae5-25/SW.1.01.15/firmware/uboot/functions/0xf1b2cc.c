// 功能：功能未能确认；函数体调用了 FUN_00f19658、FUN_00f58ca8。
// 名称：FUN_00f1b2cc
// 地址：0xf1b2cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f1b2cc(void)

{
  int iVar1;
  int *unaff_r9;

  iVar1 = FUN_00f19658("bootm_size");
  if (iVar1 != 0) {
    iVar1 = FUN_00f58ca8(iVar1,0,0x10);
    return iVar1;
  }
  iVar1 = FUN_00f19658("bootm_low");
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00f58ca8(iVar1,0,0x10);
  }
  return *(int *)(*unaff_r9 + 0x1c) - iVar1;
}
