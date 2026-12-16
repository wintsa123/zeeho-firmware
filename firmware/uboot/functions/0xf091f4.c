// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f092e4、FUN_00f04bb0，使用字符串 "Init SPI NAND "，并访问全局量 DAT_00f73118，根据条件分支处理。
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
