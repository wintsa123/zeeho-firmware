// 功能：关闭 bsg 设备：等待所有未完成命令结束，清理完成队列与残留命令，释放 bsg_device 和队列引用。
// 名称：bsg_release
// 地址：0xc052937c
// 组件：Linux
// 反编译器：Ghidra 12.2

int bsg_release(undefined4 param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  byte in_Q;
  undefined1 auStack_2c [20];

  piVar5 = *(int **)(param_2 + 0x78);
  iVar7 = 0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  piVar3 = piVar5 + 7;
  iVar8 = *piVar5;
  mutex_lock(&DAT_c081cb18);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar9 = *piVar3 + -1;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar9;
  cVar12 = iVar9 < 0;
  cVar13 = iVar9 == 0;
  cVar10 = '\x01';
  cVar11 = '\0';
  if ((bool)cVar13) {
    iVar7 = piVar5[5];
    piVar3 = (int *)piVar5[6];
    *piVar3 = iVar7;
    if (iVar7 != 0) {
      *(int **)(iVar7 + 4) = piVar3;
    }
    piVar5[5] = 0x100;
    piVar5[6] = 0x200;
    mutex_unlock(&DAT_c081cb18);
    disableIRQinterrupts();
    piVar5[0x14] = piVar5[0x14] | 2;
    iVar7 = bsg_complete(piVar5,extraout_r1,
                         (uint)(byte)(cVar12 << 4 | cVar13 << 3 | cVar10 << 2 | cVar11 << 1 | in_Q)
                         << 0x1b);
    if (iVar7 == 0) {
      init_wait_entry(auStack_2c,0);
      while( true ) {
        prepare_to_wait_event(piVar5 + 10,auStack_2c,2);
        iVar7 = bsg_complete(piVar5);
        if (iVar7 != 0) break;
        io_schedule_timeout(0x7fffffff);
      }
      finish_wait(piVar5 + 10,auStack_2c);
    }
    disableIRQinterrupts();
    iVar7 = 0;
    if (piVar5[8] != 0) {
      iVar7 = 0;
      do {
        enableIRQinterrupts();
        uVar2 = bsg_get_done_cmd(piVar5);
        if (0xfffff000 < uVar2) goto LAB_c0529434;
        iVar4 = blk_complete_sgv4_hdr_rq
                          (*(undefined4 *)(uVar2 + 0xc),uVar2 + 0x20,*(undefined4 *)(uVar2 + 0x10),
                           *(undefined4 *)(uVar2 + 0x14));
        if (iVar7 == 0) {
          iVar7 = iVar4;
        }
        bsg_free_command(uVar2);
        disableIRQinterrupts();
      } while (piVar5[8] != 0);
    }
    enableIRQinterrupts();
LAB_c0529434:
    kfree(piVar5);
  }
  else {
    mutex_unlock(&DAT_c081cb18);
  }
  piVar5 = (int *)(iVar8 + 0x3b8);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar4 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    uVar6 = *(undefined4 *)(iVar8 + 0x3ac);
    if (*(code **)(iVar8 + 0x3bc) != (code *)0x0) {
      (**(code **)(iVar8 + 0x3bc))(uVar6);
    }
    put_device(uVar6);
  }
  if (iVar9 == 0) {
    blk_put_queue(iVar8);
    return iVar7;
  }
  return iVar7;
}
