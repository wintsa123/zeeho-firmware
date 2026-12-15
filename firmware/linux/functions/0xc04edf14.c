// 功能：将调用转交给 single_open。
// 名称：debugfs_open_regset32
// 地址：0xc04edf14
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_open_regset32(int param_1,undefined4 param_2)

{
  single_open(param_2,0xc04edee1,*(undefined4 *)(param_1 + 0x120));
  return;
}
