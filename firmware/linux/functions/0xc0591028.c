// 功能：解除 loop 与 backing file 的绑定：清状态与偏移/密钥，释放 xfer 和 bdev，清容量、移除 sysfs 组、停 worker 并 fput。
// 名称：loop_clr_fd
// 地址：0xc0591028
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 loop_clr_fd(int param_1)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  if (*(int *)(param_1 + 0xec) != 1) {
    return 0xfffffffa;
  }
  if (1 < *(int *)(param_1 + 4)) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 4;
    mutex_unlock(param_1 + 0xf0);
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0xd8);
  if (iVar4 == 0) {
    uVar5 = 0xffffffea;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0xe8);
    iVar3 = *(int *)(param_1 + 0xdc);
    blk_mq_freeze_queue(*(undefined4 *)(param_1 + 0x120));
    disableIRQinterrupts();
    *(undefined4 *)(param_1 + 0xec) = 2;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    enableIRQinterrupts();
    loop_release_xfer(param_1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    __memzero(param_1 + 0xa0,0x20);
    __memzero(param_1 + 0x60,0x40);
    __memzero(param_1 + 0x20,0x40);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x164);
      *(undefined4 *)(iVar3 + 0x48) = 0;
      *(undefined4 *)(iVar3 + 0x4c) = 0;
      if (*(char *)(param_1 + 0x11d) != '\0') {
        sysfs_remove_group(*(int *)(param_1 + 0x164) + 0x70,&DAT_c0821e88);
      }
      *(undefined4 *)(*(int *)(iVar4 + 0x8c) + 0x34) = uVar5;
      *(undefined4 *)(param_1 + 0xec) = 0;
      module_put();
      blk_mq_unfreeze_queue(*(undefined4 *)(param_1 + 0x120));
    }
    else {
      bdput(iVar3);
      invalidate_bdev(iVar3);
      iVar2 = *(int *)(param_1 + 0x164);
      *(undefined4 *)(iVar2 + 0x48) = 0;
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      uVar1 = extraout_r1;
      if (*(char *)(param_1 + 0x11d) != '\0') {
        sysfs_remove_group(*(int *)(param_1 + 0x164) + 0x70,&DAT_c0821e88);
        uVar1 = extraout_r1_00;
      }
      bd_set_size(iVar3,uVar1,0,0);
      kobject_uevent(*(int *)(iVar3 + 0x48) + 0x70,2);
      *(undefined4 *)(*(int *)(iVar4 + 0x8c) + 0x34) = uVar5;
      *(undefined4 *)(param_1 + 0xec) = 0;
      module_put();
      blk_mq_unfreeze_queue(*(undefined4 *)(param_1 + 0x120));
      if (*(int *)(param_1 + 0x18) << 0x1c < 0) {
        loop_reread_partitions(param_1,iVar3);
      }
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (_DAT_c0849834 == 0) {
      *(uint *)(*(int *)(param_1 + 0x164) + 0x214) =
           *(uint *)(*(int *)(param_1 + 0x164) + 0x214) | 0x200;
    }
    kthread_flush_worker(param_1 + 0xfc);
    kthread_stop(*(undefined4 *)(param_1 + 0x118));
    mutex_unlock(param_1 + 0xf0);
    fput(iVar4);
    uVar5 = 0;
  }
  return uVar5;
}
