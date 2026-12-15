// 功能：绑定 HID gadget function：调用 hidg_bind_config 把 HID function 挂到配置并返回 0。
// 名称：hid_function_bind_config
// 地址：0xc0616138
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_function_bind_config(undefined4 param_1,undefined4 param_2)

{
  printk(&DAT_c0777c5c,"hid_function_bind_config");
  hidg_bind_config(param_2);
  return 0;
}
