// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：blkdev_get_block
// 地址：0xc04b2adc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blkdev_get_block(int param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5)

{
  param_5[4] = param_3;
  param_5[5] = param_4;
  param_5[8] = param_1 - 0x70;
  disableIRQinterrupts();
  *param_5 = *param_5 | 0x20;
  return 0;
}
