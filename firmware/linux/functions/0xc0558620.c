// 功能：绑定 tty_port 到驱动并注册带设备属性的 tty 设备节点
// 名称：tty_port_register_device_attr
// 地址：0xc0558620
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_register_device_attr
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  tty_port_link_device();
  tty_register_device_attr(param_2,param_3,param_4,param_5);
  return;
}
