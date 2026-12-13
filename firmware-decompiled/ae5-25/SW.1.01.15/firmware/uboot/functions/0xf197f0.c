// 功能：功能未能确认；函数体调用了 FUN_00f19658。
// 名称：FUN_00f197f0
// 地址：0xf197f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f197f0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r9;

  uVar2 = *(undefined4 *)(unaff_r9 + 0x24);
  uVar1 = *(undefined4 *)(unaff_r9 + 4);
  *(uint *)(unaff_r9 + 4) = *(uint *)(unaff_r9 + 4) & 0xffffff7f;
  *(undefined4 *)(unaff_r9 + 0x24) = 0;
  FUN_00f19658();
  *(undefined4 *)(unaff_r9 + 0x24) = uVar2;
  *(undefined4 *)(unaff_r9 + 4) = uVar1;
  return;
}
