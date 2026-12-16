// 功能：关闭块设备打开：mutex 下若带独占标志则递减 bd_holders 和磁盘 openers 并在归零时清除 claiming 状态、解除事件阻塞；随后 disk_flush_events 通知事件，解锁并调用 __blkdev_put 释放引用
// 名称：blkdev_put
// 地址：0xc04b36f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkdev_put(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  mutex_lock(param_1 + 0x10);
  if (param_2 << 0x18 < 0) {
    iVar1 = *(int *)(param_1 + 0x24) + -1;
    *(int *)(param_1 + 0x24) = iVar1;
    if ((iVar1 < 0) && (DAT_c083478b == '\0')) {
      DAT_c083478b = '\x01';
      warn_slowpath_null("fs/block_dev.c",0x66d);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 0x24) + -1;
    *(int *)(*(int *)(param_1 + 0x34) + 0x24) = iVar1;
    if ((iVar1 < 0) && (DAT_c083478c == '\0')) {
      DAT_c083478c = '\x01';
      warn_slowpath_null("fs/block_dev.c",0x66e);
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x34) + 0x24) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x20) = 0;
    }
    if ((iVar1 == 0) && (*(char *)(param_1 + 0x28) != '\0')) {
      disk_unblock_events(*(undefined4 *)(param_1 + 0x48));
      *(undefined1 *)(param_1 + 0x28) = 0;
    }
  }
  disk_flush_events(*(undefined4 *)(param_1 + 0x48),1);
  mutex_unlock(param_1 + 0x10);
  __blkdev_put(param_1,param_2,0,param_4);
  return;
}
