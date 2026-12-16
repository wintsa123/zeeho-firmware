// 功能：把 inode 的 mapping gfp 掩码设为不含 __GFP_HIGHMEM 的固定掩码（0x24200c0），确保该 inode 的页缓存不分配高端内存页。
// 名称：inode_nohighmem
// 地址：0xc04a22e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_nohighmem(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x34) = 0x24200c0;
  return;
}
