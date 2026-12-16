// 功能：等待 SPI NAND 设备内部操作完成：循环读取 0xC0 特性寄存器的 OIP 位，未就绪时调用 _cond_resched 让出 CPU。
// 名称：spi_nand_wait_dev_idle
// 地址：0xc05b39b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int spi_nand_wait_dev_idle
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;

  uVar2 = param_4;
  while (iVar1 = spi_nand_getfeatures(param_1,0xc0,param_3,param_4,uVar2), iVar1 << 0x1f < 0) {
    _cond_resched();
    param_4 = 0xfffffffe;
    param_3 = extraout_r2;
  }
  return iVar1;
}
