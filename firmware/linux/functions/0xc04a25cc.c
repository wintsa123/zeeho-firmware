// 功能：初始化 address_space 一次：清零、初始化 i_mmap_rwsem、i_mmap 与 i_mmap_writable、page_tree/xarray、private_lock、i_mmap 链表及 nrpages，字符串 &mapping->i_mmap_rwsem。
// 名称：address_space_init_once
// 地址：0xc04a25cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void address_space_init_once(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __memzero(param_1,0x44,param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 4) = 0x2180020;
  *(undefined4 *)(param_1 + 8) = 0;
  __init_rwsem(param_1 + 0x14,"&mapping->i_mmap_rwsem",&DAT_c084484c);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(int *)(param_1 + 0x38) = param_1 + 0x38;
  *(int *)(param_1 + 0x3c) = param_1 + 0x38;
  return;
}
