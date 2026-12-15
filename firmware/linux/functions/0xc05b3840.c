// 功能：等待 SPI NAND 控制器空闲：循环读取状态寄存器忙位直到清零，返回 0。
// 名称：wait_spi_idle
// 地址：0xc05b3840
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05b3868) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 wait_spi_idle(int param_1)

{
  do {
    DataSynchronizationBarrier(0xf);
  } while (**(int **)(param_1 + 0x590) < 0);
  return 0;
}
