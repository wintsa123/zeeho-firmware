// 功能：设置 SPI NAND 驱动强度：配置控制器寄存器中的驱动强度字段并等待完成。
// 名称：spi_nand_set_ds
// 地址：0xc05b4b1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 spi_nand_set_ds(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar2 = 0;
  uVar5 = 0;
  uVar6 = 0;
  uVar4 = 3;
  do {
    uVar3 = uVar2 + 1;
    uVar1 = uVar2 & 0xff;
    uVar2 = uVar2 + 4;
    uVar6 = uVar6 | (param_2 >> uVar1 & 1) << (uVar4 & 0xff);
    uVar5 = uVar5 | (param_2 >> (uVar3 & 0xff) & 1) << (uVar4 & 0xff);
    uVar4 = uVar4 + 1;
  } while (uVar2 != 0x18);
  DataSynchronizationBarrier(0xe);
  _DAT_f0800108 = uVar6 | 0x1f80000;
  DataSynchronizationBarrier(0xe);
  _DAT_f0800114 = uVar5 | 0x1f80000;
  return 0;
}
