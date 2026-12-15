// 功能：处理 usbboot 命令，将接口名置为 usb，保留原命令表、参数个数和参数列表，尾跳共用启动处理。
// 名称：FUN_00f15178
// 地址：0xf15178
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f15178(uint cmd, uint flag, uint argc, uint argv)
{
  return FUN_00f0cd90(cmd, "usb", argc, argv);
}
