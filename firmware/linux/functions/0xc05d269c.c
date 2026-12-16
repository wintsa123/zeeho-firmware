// 功能：设置 USB 端点的最大包长限制：同时写入 maxpacket_limit 与 maxpacket 两个 16 位字段。
// 名称：usb_ep_set_maxpacket_limit
// 地址：0xc05d269c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_ep_set_maxpacket_limit(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x1c) = param_2;
  *(undefined2 *)(param_1 + 0x1a) = param_2;
  return;
}
