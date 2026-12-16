// 功能：关闭 simple_attr 文件：调用 kfree 释放 file->private_data(0x78) 中的 attr 结构，返回 0。
// 名称：simple_attr_release
// 地址：0xc04aa6dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_attr_release(undefined4 param_1,int param_2)

{
  kfree(*(undefined4 *)(param_2 + 0x78));
  return 0;
}
