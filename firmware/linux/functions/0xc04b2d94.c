// 功能：冻结块设备所属文件系统：在 bd_fsfreeze_mutex 下递增 bd_fsfreeze_count，首次冻结时查找活动超级块并调用其 freeze_fs 回调或 freeze_super，成功后写回 bdev 页缓存；失败回滚计数并返回错误，已冻结时仅校验活动超级块存在
// 名称：freeze_bdev
// 地址：0xc04b2d94
// 组件：Linux
// 反编译器：Ghidra 12.2

int freeze_bdev(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = param_1 + 0x60;
  mutex_lock(iVar4);
  iVar2 = *(int *)(param_1 + 0x5c) + 1;
  *(int *)(param_1 + 0x5c) = iVar2;
  if (iVar2 < 2) {
    iVar2 = get_active_super();
    if (iVar2 != 0) {
      pcVar3 = *(code **)(*(int *)(iVar2 + 0x24) + 0x20);
      if (pcVar3 == (code *)0x0) {
        iVar1 = freeze_super();
      }
      else {
        iVar1 = (*pcVar3)();
      }
      if (iVar1 != 0) {
        deactivate_super(iVar2);
        *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
        mutex_unlock(iVar4);
        return iVar1;
      }
      deactivate_super(iVar2);
    }
    if (param_1 != 0) {
      filemap_write_and_wait(*(undefined4 *)(*(int *)(param_1 + 8) + 0x20));
    }
  }
  else {
    iVar2 = get_super(param_1);
    if (iVar2 != 0) {
      drop_super();
    }
  }
  mutex_unlock(iVar4);
  return iVar2;
}
