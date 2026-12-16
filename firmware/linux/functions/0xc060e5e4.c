// 功能：关闭 binder 文件时删除该 proc 的 debugfs 节点，并延迟排队 proc 释放工作。
// 名称：binder_release
// 地址：0xc060e5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 binder_release(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x78);
  debugfs_remove(*(undefined4 *)(iVar1 + 0x15c));
  binder_defer_work(iVar1,4);
  return 0;
}
