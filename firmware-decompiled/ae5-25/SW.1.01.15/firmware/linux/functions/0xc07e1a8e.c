// 功能：通过 iotable_init 建立板级静态 I/O 映射。
// 名称：sp_map_io
// 地址：0xc07e1a8e
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_map_io(void)

{
  printk("%s\n","sp_map_io");
  iotable_init(&DAT_c07fb138,3);
  printk("io0(%08X) gicd(%08X) gicc(%08X)\n",0xf0800000,0xf0820000,0xf0821000);
  return;
}
