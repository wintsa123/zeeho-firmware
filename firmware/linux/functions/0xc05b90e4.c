// 功能：将调用转交给 single_open。
// 名称：usb_hub_level_proc_open
// 地址：0xc05b90e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hub_level_proc_open(undefined4 param_1,undefined4 param_2)

{
  single_open(param_2,0xc0614bcf,0);
  return;
}
