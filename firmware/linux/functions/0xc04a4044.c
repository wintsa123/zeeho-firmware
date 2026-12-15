// 功能：__free_fdtable：释放 fdtable 的 fd 数组、open_fds 位图（可能 vmalloc）以及 fdtable 结构本身。
// 名称：__free_fdtable
// 地址：0xc04a4044
// 组件：Linux
// 反编译器：Ghidra 12.2

void __free_fdtable(int param_1)

{
  kvfree(*(undefined4 *)(param_1 + 4));
  kvfree(*(undefined4 *)(param_1 + 0xc));
  kfree(param_1);
  return;
}
