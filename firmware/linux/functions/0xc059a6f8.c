// 功能：SCSI 请求软中断完成处理：根据 scsi_decide_disposition 结果完成命令、重排队或加入错误处理。
// 名称：scsi_softirq_done
// 地址：0xc059a6f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_softirq_done(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  piVar4 = *(int **)(param_1 + 0x94);
  iVar5 = *(int *)(param_1 + 0xd4);
  iVar7 = piVar4[0x15];
  piVar3 = (int *)(*piVar4 + 0xdc);
  piVar4[3] = (int)(piVar4 + 3);
  piVar4[4] = (int)(piVar4 + 3);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  if (piVar4[0x30] != 0) {
    piVar3 = (int *)(*piVar4 + 0xe0);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  iVar2 = scsi_decide_disposition(piVar4);
  if (iVar2 != 0x2002) {
    uVar6 = iVar7 * iVar5 + iVar5;
    if ((int)(piVar4[0x13] + 30000 + uVar6) < 0) {
      sdev_prefix_printk(&DAT_c07552e8,*piVar4,0,"timing out command, waited %lus\n",uVar6 / 100);
    }
    else {
      if (iVar2 == 0x2006) {
        __scsi_queue_insert(piVar4,0x1056,1);
        return;
      }
      if ((iVar2 < 0x2007) && (iVar2 == 0x2001)) {
        __scsi_queue_insert(piVar4,0x1057);
        return;
      }
      iVar5 = scsi_eh_scmd_add(piVar4,0,0xffff8ad0);
      if (iVar5 != 0) {
        return;
      }
    }
  }
  scsi_finish_command(piVar4);
  return;
}
