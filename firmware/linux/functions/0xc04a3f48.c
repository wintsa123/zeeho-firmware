// 功能：iget 失败时清理：make_bad_inode 标记坏 inode，unlock_new_inode 清除 I_NEW 并唤醒等待者，最后 iput 归还引用。
// 名称：iget_failed
// 地址：0xc04a3f48
// 组件：Linux
// 反编译器：Ghidra 12.2

void iget_failed(undefined4 param_1)

{
  make_bad_inode();
  unlock_new_inode(param_1);
  iput(param_1);
  return;
}
