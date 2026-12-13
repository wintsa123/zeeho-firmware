// 功能：功能未能确认；函数体调用了 FUN_00f1caac。
// 名称：FUN_00f1dccc
// 地址：0xf1dccc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f1dccc(void)

{
  int iVar1;
  undefined4 uVar2;

  if (((_DAT_9e839408 == 0x45) || ((_DAT_9e839408 & 0xfffffffd) == 0x41)) || (_DAT_9e839408 == 0xff)
     ) {
    return 0x2000000;
  }
  iVar1 = FUN_00f1caac();
  uVar2 = 0x2410000;
  if (iVar1 != 0) {
    uVar2 = 0x2000000;
  }
  return uVar2;
}
