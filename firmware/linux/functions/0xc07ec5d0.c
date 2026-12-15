// 功能：注册光盘驱动程序的 sysctl 参数表，返回 0。
// 名称：cdrom_init
// 地址：0xc07ec5d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cdrom_init(void)

{
  cdrom_sysctl_register();
  return 0;
}
