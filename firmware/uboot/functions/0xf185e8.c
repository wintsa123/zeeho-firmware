// 功能：处理 msdcboot 命令，进入 USB 存储启动事件循环，检查完成与中止条件。
// 名称：FUN_00f185e8
// 地址：0xf185e8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f185e8(void)

{
  int iVar1;

  FUN_00f3f6ec();
  while( true ) {
    iVar1 = FUN_00f3f6d0();
    if ((iVar1 != 0) || (iVar1 = FUN_00f19d84(), iVar1 != 0)) {
      return 0;
    }
    if ((_DAT_9e839408 == 0xff) && (DAT_00f9808c == -1)) break;
    FUN_00f3f564();
  }
  return 1;
}
