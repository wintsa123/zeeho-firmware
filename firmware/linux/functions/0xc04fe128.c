// 功能：共享内存文件 fsync 回调：取 shmem inode 的 address_space，若 a_ops->fsync 存在则调用并返回其结果，否则返回 0。
// 名称：shm_fsync
// 地址：0xc04fe128
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shm_fsync(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x78) + 8) + 0x14) + 0x3c)
  ;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffea;
  }
                    /* WARNING: Could not recover jumptable at 0xc04fe132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
