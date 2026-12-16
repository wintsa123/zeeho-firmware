// 功能：设置以太网 net_device 默认参数：MTU 1500、hard_header_len 14、addr_len 6，设置 header_ops 与 type ARPHRD_ETHER、tx_queue_len 1000、flags 广播/组播、priv_flags 0x800，广播地址全 0xff。
// 名称：ether_setup
// 地址：0xc063d1f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ether_setup(int param_1)

{
  *(undefined4 *)(param_1 + 0x150) = 0x5dc;
  *(undefined ***)(param_1 + 0x13c) = &PTR_eth_header_1_c06f8d80;
  *(undefined2 *)(param_1 + 0x158) = 0xe;
  *(undefined1 *)(param_1 + 0x17f) = 6;
  *(undefined4 *)(param_1 + 0x154) = 0xe0001;
  *(undefined4 *)(param_1 + 0x278) = 1000;
  *(undefined4 *)(param_1 + 0x140) = 0x1002;
  *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) | 0x800;
  *(undefined4 *)(param_1 + 0x200) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x204) = 0xffff;
  return;
}
