// 功能：注册 /proc/swaps 表项，列出当前启用的交换设备与使用情况。
// 名称：procswaps_init
// 地址：0xc07e6b7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 procswaps_init(void)

{
  proc_create_data("swaps",0,0,&DAT_c06d261c,0);
  return 0;
}
