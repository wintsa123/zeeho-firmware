// 功能：gendisk 的释放回调：释放动态/扩展 dev_t，释放分区表与 part0 设备，percpu_ref_exit、blk_put_queue 并 kfree 磁盘结构。
// 名称：disk_release
// 地址：0xc0524d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_release(int param_1)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x100) != 0) && (*(uint *)(param_1 + 0x100) >> 0x14 == 0x103)) {
    blk_free_devt_part_0();
  }
  iVar1 = *(int *)(param_1 + 0x1bc);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x18) != 1)) && (DAT_c08347bc == '\0')) {
    DAT_c08347bc = '\x01';
    warn_slowpath_null("block/genhd.c",0x757);
    iVar1 = *(int *)(param_1 + 0x1bc);
  }
  kfree(iVar1);
  kfree(*(undefined4 *)(param_1 + 0x1b4));
  iVar1 = *(int *)(param_1 + -0x30);
  *(undefined4 *)(param_1 + -0x30) = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    call_rcu_sched();
  }
  kfree(*(undefined4 *)(param_1 + 0x144));
  percpu_ref_exit(param_1 + 0x17c);
  if (*(int *)(param_1 + 0x1a4) != 0) {
    blk_put_queue();
  }
  kfree(param_1 + -0x68);
  return;
}
