// 功能：解除 lock_rename 的加锁：对返回的父目录释放 mutex_unlock，并对两个目录分别 up_write 释放 i_rwsem 写锁。
// 名称：unlock_rename
// 地址：0xc049aef4
// 组件：Linux
// 反编译器：Ghidra 12.2

void unlock_rename(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  up_write(*(int *)(param_1 + 0x28) + 100);
  if (param_1 == param_2) {
    return;
  }
  up_write(*(int *)(param_2 + 0x28) + 100);
  mutex_unlock(*(int *)(param_1 + 0x5c) + 0x268,extraout_r1,extraout_r2,param_4);
  return;
}
