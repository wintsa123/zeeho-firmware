// 功能：功能未能确认；函数体调用了 FUN_00f1dee4。
// 名称：FUN_00f1e590
// 地址：0xf1e590
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f1e590(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00f1dee4();
  if ((*(uint *)(iVar1 + 0x14) & 0xf0000) == 0x20000) {
    uVar2 = 0x400;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
