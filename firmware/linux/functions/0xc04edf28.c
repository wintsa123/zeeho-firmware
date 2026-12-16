// 功能：将调用转交给 single_open。
// 名称：debugfs_devm_entry_open
// 地址：0xc04edf28
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_devm_entry_open(int param_1,undefined4 param_2)

{
  single_open(param_2,**(undefined4 **)(param_1 + 0x120),(*(undefined4 **)(param_1 + 0x120))[1]);
  return;
}
