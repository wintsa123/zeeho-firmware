// 功能：光盘块设备重新验证：持锁取得设备引用，发送 TEST UNIT READY 并调用 sr_cd_check 识别介质，校验块/扇区大小并设置虚拟块大小，失败时告警并返回错误。
// 名称：sr_block_revalidate_disk
// 地址：0xc05a38f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sr_block_revalidate_disk(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iStack_48;
  undefined1 auStack_42 [8];
  uint uStack_3a;
  uint uStack_36;
  undefined1 uStack_32;
  undefined1 auStack_31 [13];

  mutex_lock(&DAT_c0822bd8);
  iVar4 = *(int *)(param_1 + 0x210);
  if (iVar4 == 0) {
LAB_c05a394e:
    mutex_unlock(&DAT_c0822bd8);
    return 0xfffffffa;
  }
  piVar5 = (int *)(iVar4 + 0x7c);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar3 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar3 + 1;
  if ((iVar3 + 1 < 2) && (DAT_c08347fa == '\0')) {
    DAT_c08347fa = '\x01';
    warn_slowpath_null("include/linux/kref.h",0x2e);
  }
  iVar3 = scsi_device_get(*(undefined4 *)(iVar4 + 8));
  if (iVar3 != 0) {
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      sr_kref_release(piVar5);
      mutex_unlock(&DAT_c0822bd8);
      return 0xfffffffa;
    }
    goto LAB_c05a394e;
  }
  mutex_unlock(&DAT_c0822bd8);
  iVar3 = scsi_test_unit_ready(*(undefined4 *)(iVar4 + 8),3000,3,auStack_42);
  if (iVar3 != 0) goto LAB_c05a3978;
  iVar3 = 3;
  sr_cd_check(iVar4 + 0x20);
  do {
    uStack_32 = 0x25;
    __memzero(auStack_31,9);
    __memzero(&uStack_3a,8);
    iVar2 = scsi_execute_req_flags(*(undefined4 *)(iVar4 + 8),&uStack_32,2,&uStack_3a,8,0,3000,3,0);
    iVar3 = iVar3 + -1;
  } while (iVar2 != 0 && iVar3 != 0);
  if (iVar2 == 0) {
    *(uint *)(iVar4 + 4) =
         (uStack_3a << 0x18 | (uStack_3a >> 8 & 0xff) << 0x10 | (uStack_3a >> 0x10 & 0xff) << 8 |
         uStack_3a >> 0x18) + 1;
    iVar3 = cdrom_get_last_written(iVar4 + 0x20,&iStack_48);
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar4 + 4);
      if (*(int *)(iVar4 + 4) < iStack_48) {
        iVar3 = iStack_48;
      }
      *(int *)(iVar4 + 4) = iVar3;
    }
    uVar6 = uStack_36 << 0x18 | (uStack_36 >> 8 & 0xff) << 0x10 | (uStack_36 >> 0x10 & 0xff) << 8 |
            uStack_36 >> 0x18;
    if (uVar6 == 0x800) {
LAB_c05a3a70:
      uVar6 = 0x800;
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) << 2;
    }
    else if ((int)uVar6 < 0x801) {
      if (uVar6 == 0) goto LAB_c05a3a70;
      if (uVar6 != 0x200) goto LAB_c05a3ab8;
    }
    else {
      if ((uVar6 == 0x924) || (uVar6 == 0x930)) goto LAB_c05a3a70;
LAB_c05a3ab8:
      sdev_prefix_printk(&DAT_c074e7f8,*(undefined4 *)(iVar4 + 8),iVar4 + 0x50,
                         "unsupported sector size %d.",uVar6);
      *(undefined4 *)(iVar4 + 4) = 0;
    }
    *(uint *)(*(int *)(iVar4 + 8) + 0x5c) = uVar6;
    iVar3 = *(int *)(iVar4 + 0x80);
    *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar3 + 0x4c) = 0;
  }
  else {
    uVar6 = 0x800;
    *(undefined4 *)(iVar4 + 4) = 0x1fffff;
  }
  blk_queue_logical_block_size(*(undefined4 *)(*(int *)(iVar4 + 8) + 4),uVar6);
LAB_c05a3978:
  scsi_cd_put(iVar4);
  return 0;
}
