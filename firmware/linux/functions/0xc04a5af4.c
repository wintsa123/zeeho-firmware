// 功能：unlock_mount：结束挂载查找：调用 put_mountpoint 释放挂载点，namespace_unlock 释放 namespace 锁，并 up_write 释放目录 i_rwsem 写锁。
// 名称：unlock_mount
// 地址：0xc04a5af4
// 组件：Linux
// 反编译器：Ghidra 12.2

void unlock_mount(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  put_mountpoint();
  namespace_unlock();
  up_write(*(int *)(iVar1 + 0x28) + 100);
  return;
}
