// 功能：默认可写空间回调：仅在发送缓冲空闲达到两倍低水位以上时唤醒写等待者，并向异步队列发送写事件。
// 名称：sock_def_write_space
// 地址：0xc0618cf8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_def_write_space(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xd0);
  if (iVar2 < *(int *)(param_1 + 200) * 2) {
    return;
  }
  piVar1 = *(int **)(param_1 + 0xb4);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == (int *)*piVar1) {
      iVar2 = *(int *)(param_1 + 0xd0);
    }
    else {
      __wake_up_sync_key(piVar1,1,1,0x304);
      iVar2 = *(int *)(param_1 + 0xd0);
    }
  }
  if ((*(int *)(param_1 + 200) < iVar2 >> 1) && (*(int *)(param_1 + 0x50) << 0xe < 0)) {
    sock_wake_async(*(undefined4 *)(param_1 + 0xb4),2,0x20002);
    return;
  }
  return;
}
