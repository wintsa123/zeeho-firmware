// 功能：sg 请求完成回调：记录完成状态与耗时，打印错误与解析 sense，释放块请求与相关资源，关中断唤醒等待者、发送异步通知并调度用户态收尾工作。
// 名称：sg_rq_end_io
// 地址：0xc05a52c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_rq_end_io(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  byte bStack_28;
  char cStack_27;

  iVar5 = *(int *)(param_1 + 0xe0);
  if (*(char *)(iVar5 + 199) != '\0') {
    warn_slowpath_null("drivers/scsi/sg.c",0x53f);
    return;
  }
  iVar6 = *(int *)(iVar5 + 8);
  if (iVar6 == 0) {
    warn_slowpath_null("drivers/scsi/sg.c",0x543);
  }
  else {
    piVar7 = *(int **)(iVar6 + 8);
    if (piVar7[10] != 0) {
      printk(&DAT_c076d65c,"sg_rq_end_io");
    }
    uVar8 = *(undefined4 *)(param_1 + 0xc4);
    uVar9 = *(uint *)(param_1 + 0x9c);
    *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(param_1 + 0xc0);
    uVar3 = jiffies_to_msecs(0xffff8ad0);
    if (*(uint *)(iVar5 + 0x5c) < uVar3) {
      iVar4 = uVar3 - *(uint *)(iVar5 + 0x5c);
    }
    else {
      iVar4 = 0;
    }
    *(int *)(iVar5 + 0x5c) = iVar4;
    if (uVar9 != 0) {
      *(char *)(iVar5 + 0x50) = (char)uVar9;
      *(char *)(iVar5 + 0x52) = (char)(uVar9 >> 8);
      *(char *)(iVar5 + 0x51) = (char)((uVar9 & 0xff) >> 1);
      *(ushort *)(iVar5 + 0x54) = (ushort)(uVar9 >> 0x10) & 0xff;
      *(ushort *)(iVar5 + 0x56) = (ushort)(byte)(uVar9 >> 0x18);
      if (((char)piVar7[0xd] != '\0') && (((uVar9 & 0x1ff) >> 1 & 0x6f) == 1)) {
        __scsi_print_sense(*piVar7,"sg_rq_end_io",uVar8,0x60);
      }
      if ((((uVar9 >> 0x18 != 0) &&
           (iVar4 = scsi_normalize_sense(uVar8,0x60,&bStack_28), iVar4 != 0)) &&
          ((bStack_28 < 0x70 || (-1 < (int)((uint)bStack_28 << 0x1f))))) && (cStack_27 == '\x06')) {
        bVar1 = *(byte *)(*piVar7 + 0xa8);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          *(byte *)(*piVar7 + 0xa8) = bVar1 | 2;
        }
      }
    }
    *(undefined4 *)(iVar5 + 200) = 0;
    if (*(int *)(param_1 + 0xb0) != param_1 + 0xa0) {
      kfree();
    }
    __blk_put_request(*(undefined4 *)(param_1 + 0x18),param_1);
    disableIRQinterrupts();
    if (*(char *)(iVar5 + 0xc5) == '\0') {
      *(undefined1 *)(iVar5 + 199) = 1;
    }
    else {
      if (*(char *)(iVar6 + 0xe4f) == '\0') {
        *(undefined1 *)(iVar5 + 199) = 0;
        *(undefined4 *)(iVar5 + 0xd0) = 0xffffffe0;
        *(undefined4 *)(iVar5 + 0xdc) = 0xc05a63a9;
        *(int *)(iVar5 + 0xd4) = iVar5 + 0xd4;
        *(int *)(iVar5 + 0xd8) = iVar5 + 0xd4;
        queue_work_on(1,0,iVar5 + 0xd0);
        return;
      }
      *(undefined2 *)(iVar5 + 0xc6) = 0x100;
    }
    __wake_up(iVar6 + 0xc,1,1,0);
    kill_fasync(iVar6 + 0x48,0x1d,0x20001);
    piVar7 = (int *)(iVar6 + 0xe54);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      sg_remove_sfp();
      return;
    }
  }
  return;
}
