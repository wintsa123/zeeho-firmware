// 功能：解冻块设备文件系统：在 mutex 下递减 bd_fsfreeze_count，计数归零且提供超级块时调用其 thaw_fs/thaw_super 回调；计数为零时返回 -EINVAL，解冻失败恢复计数并返回错误
// 名称：thaw_bdev
// 地址：0xc04b2e0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int thaw_bdev(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = param_1 + 0x60;
  mutex_lock(iVar4);
  if (*(int *)(param_1 + 0x5c) == 0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x5c) + -1;
    *(int *)(param_1 + 0x5c) = iVar2;
    if (param_2 == 0 || 0 < iVar2) {
      iVar2 = 0;
    }
    else {
      pcVar3 = *(code **)(*(int *)(param_2 + 0x24) + 0x28);
      if (pcVar3 == (code *)0x0) {
        iVar1 = thaw_super(param_2);
      }
      else {
        iVar1 = (*pcVar3)();
      }
      iVar2 = 0;
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
        mutex_unlock(iVar4);
        return iVar1;
      }
    }
  }
  mutex_unlock(iVar4);
  return iVar2;
}
