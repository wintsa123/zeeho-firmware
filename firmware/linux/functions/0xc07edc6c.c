// 功能：初始化网络命名空间的 proc inode 编号：清零相关字段并调用 proc_alloc_inum 分配 inode 号。
// 名称：net_ns_net_init
// 地址：0xc07edc6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void net_ns_net_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x50) = 0;
  proc_alloc_inum(param_1 + 0x58);
  return;
}
