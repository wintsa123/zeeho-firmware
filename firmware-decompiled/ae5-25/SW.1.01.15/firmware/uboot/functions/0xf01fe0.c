// 功能：功能未能确认；函数体调用了 FUN_00f005d0、FUN_00f19ce4。
// 名称：FUN_00f01fe0
// 地址：0xf01fe0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f01fe0(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  uVar1 = FUN_00f005d0(0);
  do {
    if (-1 < *piVar3) {
      return 0;
    }
    uVar2 = FUN_00f005d0(uVar1);
  } while (uVar2 < 0x14);
  FUN_00f19ce4("[SPI-NAND] %s timeout\n","wait_spi_idle");
  FUN_00f01f00(param_1);
  return 0xffffffff;
}
