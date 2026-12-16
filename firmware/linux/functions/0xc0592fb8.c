// 功能：删除 zram 设备：检查块设备未被占用，标记删除、同步并复位设备、清理队列与 gendisk 后释放结构。
// 名称：zram_remove
// 地址：0xc0592fb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 zram_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = bdget_disk(*(undefined4 *)(param_1 + 8),0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar3 = iVar1 + 0x10;
    mutex_lock(iVar3);
    if ((*(int *)(iVar1 + 4) == 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
      *(undefined1 *)(param_1 + 0xd0) = 1;
      mutex_unlock(iVar3);
      fsync_bdev(iVar1);
      zram_reset_device(param_1);
      bdput(iVar1);
      printk(&DAT_c076a180,*(int *)(param_1 + 8) + 0xc);
      blk_cleanup_queue(*(undefined4 *)(*(int *)(param_1 + 8) + 0x20c));
      del_gendisk(*(undefined4 *)(param_1 + 8));
      put_disk(*(undefined4 *)(param_1 + 8));
      kfree(param_1);
      uVar2 = 0;
    }
    else {
      mutex_unlock(iVar3);
      uVar2 = 0xfffffff0;
      bdput(iVar1);
    }
  }
  return uVar2;
}
