// 功能：管道文件端释放：加锁后根据文件读写标志递减 pipe 的 readers/writers 计数，唤醒另一端并发送 fasync 通知；两端都关闭时调用 free_pipe_info 回收整个管道。
// 名称：pipe_release
// 地址：0xc0497f08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pipe_release(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x78);
  mutex_lock(iVar3);
  iVar1 = *(int *)(param_2 + 0x20);
  iVar2 = *(int *)(iVar3 + 0x20);
  if (iVar1 << 0x1f < 0) {
    iVar2 = iVar2 + -1;
    *(int *)(iVar3 + 0x20) = iVar2;
    iVar1 = *(int *)(param_2 + 0x20);
  }
  if (iVar1 << 0x1e < 0) {
    *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + -1;
  }
  if ((iVar2 != 0) || (*(int *)(iVar3 + 0x24) != 0)) {
    __wake_up_sync_key(iVar3 + 0xc,1,1,0x15d);
    kill_fasync(iVar3 + 0x3c,0x1d,0x20001);
    kill_fasync(iVar3 + 0x40,0x1d,0x20002);
  }
  mutex_unlock(iVar3);
  iVar2 = *(int *)(iVar3 + 0x28) + -1;
  *(int *)(iVar3 + 0x28) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x110) = 0;
    free_pipe_info(iVar3);
    return 0;
  }
  return 0;
}
