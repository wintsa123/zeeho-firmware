// 功能：将调用转交给 single_open。
// 名称：gc_debugfs_open
// 地址：0xc056eb20
// 组件：Linux
// 反编译器：Ghidra 12.2

void gc_debugfs_open(int param_1,undefined4 param_2)

{
  single_open(param_2,*(undefined4 *)(**(int **)(param_1 + 0x120) + 4));
  return;
}
