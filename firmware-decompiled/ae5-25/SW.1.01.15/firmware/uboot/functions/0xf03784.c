// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00f005d0、FUN_00f19ce4、FUN_00f01f00，使用字符串 "[SPI-NAND] %s timeout "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f03784
// 地址：0xf03784
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f03784(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *param_1;
  *(undefined4 *)(iVar3 + 0x44) = 0xfffffffb;
  *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar3 + 0x48);
  *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 0x200000;
  uVar1 = FUN_00f005d0(0);
  do {
    if ((*(uint *)(iVar3 + 0x48) & 4) != 0) {
      return 0;
    }
    uVar2 = FUN_00f005d0(uVar1);
  } while (uVar2 < 0x14);
  FUN_00f19ce4("[SPI-NAND] %s timeout\n","spi_nand_trigger_and_wait_pio");
  FUN_00f01f00(param_1);
  return 0xffffffff;
}
