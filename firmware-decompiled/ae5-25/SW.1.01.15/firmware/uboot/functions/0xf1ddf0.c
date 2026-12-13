// 功能：功能未能确认；函数体调用了 FUN_00f1dccc。
// 名称：FUN_00f1ddf0
// 地址：0xf1ddf0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f1ddf0(void)

{
  int iVar1;

  iVar1 = FUN_00f1dccc();
  return (*(uint *)(iVar1 + 0x14) >> 0x10 & 0xff) << 8 | *(uint *)(iVar1 + 0x14) >> 0x18;
}
