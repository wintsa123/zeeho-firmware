// 功能：设置 overlay inode 的真实 inode 指针：把带低位标记的值写入 +0x120 并返回 0。
// 名称：ovl_inode_set
// 地址：0xc04e9ff4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_inode_set(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x120) = param_2 | 1;
  return 0;
}
