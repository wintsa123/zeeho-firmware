// 功能：功能未能确认；可见将 0x60000000 写入 _DAT_9c000084 的操作。
// 名称：FUN_00f092e4
// 地址：0xf092e4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f092e4(int param_1,uint param_2)

{
  char *pcVar1;

  if (param_1 == 5) {
    _DAT_9c000084 = param_2 << 0xd | 0x60000000;
    _DAT_9c000088 = param_2 | 0x30000;
LAB_00f093bc:
    pcVar1 = "SPI_NOR";
  }
  else {
    if (param_1 == 6) {
      if (param_2 == (_DAT_9c000084 & 0x7fff) >> 0xd) {
        _DAT_9c000084 = 0x60000000;
      }
      _DAT_9c000088 = param_2 << 2 | 0xc0000;
LAB_00f093c4:
      pcVar1 = "SPI_NAND";
      goto LAB_00f093c8;
    }
    if (param_1 == 2) {
      if (param_2 == (_DAT_9c000084 & 0x7fff) >> 0xd) {
        _DAT_9c000084 = 0x60000000;
      }
      _DAT_9c000088 = param_2 << 4 | 0x300000;
    }
    else {
      if (param_1 == 5) goto LAB_00f093bc;
      if (param_1 == 6) goto LAB_00f093c4;
      if (param_1 != 2) {
        pcVar1 = "unknown";
        goto LAB_00f093c8;
      }
    }
    pcVar1 = "EMMC";
  }
LAB_00f093c8:
  FUN_00f19ce4(&DAT_00f618fa,"SetBootDev",pcVar1);
  return;
}
