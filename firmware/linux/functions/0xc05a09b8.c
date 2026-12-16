// 功能：sd 介质变更检测：取得磁盘与设备引用，在设备未忙时发送 TEST UNIT READY；结果表示介质不存在则更新磁盘状态，最后释放引用并返回需要重验证的标志。
// 名称：sd_check_events
// 地址：0xc05a09b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sd_check_events(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  iVar2 = scsi_disk_get();
  if (iVar2 == 0) {
    return 0;
  }
  iVar6 = *(int *)(iVar2 + 4);
  uVar5 = *(uint *)(iVar6 + 900);
  bVar7 = 3 < uVar5;
  if (uVar5 != 4) {
    bVar7 = uVar5 != 6;
  }
  if (bVar7 && (uVar5 != 4 && uVar5 != 7)) {
    iVar3 = scsi_block_when_processing_errors(iVar6);
    uVar5 = 0;
    if (iVar3 != 0) {
      uVar5 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      uVar4 = scsi_test_unit_ready(iVar6,1000,5,uVar5);
      if ((uVar4 & 0xff0000) == 0) {
        iVar3 = media_not_present(iVar2,uVar5);
        if (iVar3 == 0) {
          if (*(char *)(iVar2 + 0x178) == '\0') {
            *(byte *)(iVar6 + 0xa8) = *(byte *)(iVar6 + 0xa8) | 2;
          }
          *(undefined1 *)(iVar2 + 0x178) = 1;
        }
        goto LAB_c05a0a00;
      }
    }
    if (*(char *)(iVar2 + 0x178) != '\0') {
      *(byte *)(*(int *)(iVar2 + 4) + 0xa8) = *(byte *)(*(int *)(iVar2 + 4) + 0xa8) | 2;
    }
    if ((int)((uint)*(byte *)(*(int *)(iVar2 + 4) + 0xa8) << 0x1f) < 0) {
      *(undefined1 *)(iVar2 + 0x178) = 0;
      *(undefined4 *)(iVar2 + 0x148) = 0;
      *(undefined4 *)(iVar2 + 0x14c) = 0;
    }
  }
  else {
    if (*(char *)(iVar2 + 0x178) == '\0') {
      iVar3 = iVar6;
    }
    else {
      *(byte *)(iVar6 + 0xa8) = *(byte *)(iVar6 + 0xa8) | 2;
      iVar3 = *(int *)(iVar2 + 4);
    }
    uVar5 = *(byte *)(iVar3 + 0xa8) & 1;
    if ((*(byte *)(iVar3 + 0xa8) & 1) != 0) {
      uVar5 = 0;
      *(undefined1 *)(iVar2 + 0x178) = 0;
      *(undefined4 *)(iVar2 + 0x148) = 0;
      *(undefined4 *)(iVar2 + 0x14c) = 0;
    }
  }
LAB_c05a0a00:
  kfree(uVar5);
  bVar1 = *(byte *)(iVar6 + 0xa8);
  *(byte *)(iVar6 + 0xa8) = bVar1 & 0xfd;
  scsi_disk_put(iVar2);
  return (bVar1 & 3) >> 1;
}
