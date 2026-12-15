// 功能：初始化 inode 一次：memset 清零 inode 后调用 address_space_init_once 初始化 i_data，并初始化 i_devices/i_dentry 等链表与自旋锁。
// 名称：inode_init_once
// 地址：0xc04a2604
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_init_once(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __memzero(param_1,0x128,param_3,param_4,param_4);
  *(int *)(param_1 + 0x108) = param_1 + 0x108;
  *(int *)(param_1 + 0x80) = param_1 + 0x80;
  *(int *)(param_1 + 0x10c) = param_1 + 0x108;
  *(int *)(param_1 + 0x98) = param_1 + 0x98;
  *(int *)(param_1 + 0x84) = param_1 + 0x80;
  *(int *)(param_1 + 0x9c) = param_1 + 0x98;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(int *)(param_1 + 0x88) = param_1 + 0x88;
  *(int *)(param_1 + 0x8c) = param_1 + 0x88;
  address_space_init_once(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0x11c) = 0;
  return;
}
