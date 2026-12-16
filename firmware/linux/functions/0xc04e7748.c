// 功能：初始化 fuse_inode slab 缓存对象：清零 inode 主体前 0x128 字节，初始化多个链表头、地址空间及锁，供 slab 构造函数调用。
// 名称：fuse_inode_init_once
// 地址：0xc04e7748
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_inode_init_once(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
