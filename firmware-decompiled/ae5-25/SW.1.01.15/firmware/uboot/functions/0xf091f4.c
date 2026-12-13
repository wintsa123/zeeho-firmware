// 功能：功能未能确认；可见对 _DAT_9c00026c 执行掩码为 0x1000100 的按位或操作。
// 名称：FUN_00f091f4
// 地址：0xf091f4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f091f4(void)

{
  undefined4 uVar1;

  if (_DAT_9e83940c == 0) {
    return;
  }
  FUN_00f19ce4("Init SPI NAND\n");
  if (_DAT_9e839404 == 0x1b) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  FUN_00f092e4(6,uVar1);
  _DAT_9c00026c = _DAT_9c00026c | 0x1000100;
  FUN_00f04bb0();
  if (DAT_00f73118 == -1) {
    FUN_00f19ce4("No spi nand\n");
    FUN_00f092e4(5,(_DAT_9e839408 == 0xf && _DAT_9e839410 == 2) + '\x01');
    return;
  }
  return;
}
