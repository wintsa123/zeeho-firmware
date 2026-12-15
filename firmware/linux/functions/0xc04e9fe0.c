// 功能：返回表达式 param_2 == (*(uint *)(param_1 + 0x120) & 0xfffffffe) 的值。
// 名称：ovl_inode_test
// 地址：0xc04e9fe0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ovl_inode_test(int param_1,uint param_2)

{
  return param_2 == (*(uint *)(param_1 + 0x120) & 0xfffffffe);
}
