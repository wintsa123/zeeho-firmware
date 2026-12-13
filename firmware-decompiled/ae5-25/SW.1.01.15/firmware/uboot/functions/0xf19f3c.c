// 功能：功能未能确认；函数体调用了 FUN_00f19658。
// 名称：FUN_00f19f3c
// 地址：0xf19f3c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f19f3c(void)

{
  int iVar1;
  int unaff_r9;

  *(undefined4 *)(unaff_r9 + 0x1c) = 1;
  iVar1 = FUN_00f19658("silent");
  if (iVar1 != 0) {
    *(uint *)(unaff_r9 + 4) = *(uint *)(unaff_r9 + 4) | 4;
  }
  return 0;
}
