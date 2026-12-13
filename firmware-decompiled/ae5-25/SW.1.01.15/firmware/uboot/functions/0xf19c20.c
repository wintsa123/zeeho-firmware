// 功能：功能未能确认；通过 iVar2 + 0x1c 处的函数指针间接调用。
// 名称：FUN_00f19c20
// 地址：0xf19c20
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f19bc0) */

undefined4 FUN_00f19c20(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r9;

  if (*(int *)(unaff_r9 + 0x1c) == 0) {
    return 0;
  }
  if ((*(uint *)(unaff_r9 + 4) & 2) == 0) {
    iVar2 = FUN_00f3e3f0();
    uVar1 = (**(code **)(iVar2 + 0x1c))();
    return uVar1;
  }
  uVar1 = (**(code **)(iRam00f979cc + 0x2c))();
  return uVar1;
}
