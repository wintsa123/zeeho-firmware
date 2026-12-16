// 功能：尝试冻结任务：按用户态/内核态模式遍历任务调用 freeze_task，并计时检查超时未冻结任务与 workqueue 状态，打印失败信息，返回未冻结计数。
// 名称：try_to_freeze_tasks
// 地址：0xc0460dc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 try_to_freeze_tasks(int param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  int iStack_44;
  int *piStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  uint uStack_30;
  int iStack_2c;

  ktime_get_with_offset(&uStack_30,1);
  uStack_3c = uStack_30;
  iStack_38 = iStack_2c;
  iVar3 = __msecs_to_jiffies(DAT_c0800874);
  piStack_40 = &DAT_c0815480;
  iStack_44 = iVar3 + -30000;
  if (param_1 == 0) {
    iVar3 = freeze_workqueues_begin();
  }
  puVar8 = &DAT_c0803d70;
  iVar13 = 1000;
  iVar12 = 0;
  while( true ) {
    iVar11 = 0;
    puVar10 = puVar8;
    while( true ) {
      iVar9 = puVar10[0x5c];
      puVar10 = (undefined4 *)(iVar9 + -0x170);
      if (puVar10 == puVar8) break;
      piVar7 = *(int **)(*(int *)(iVar9 + 0x1c8) + 0xc);
      puStack_34 = puVar8;
      while( true ) {
        iVar3 = (int)(piVar7 + -0x92);
        if (piVar7 == (int *)(*(int *)(iVar9 + 0x1c8) + 0xc)) break;
        if (((*(int *)(((uint)&iStack_58 & 0xffffe000) + 0xc) != iVar3) &&
            (iVar3 = freeze_task(), iVar3 != 0)) && (-1 < piVar7[-0x8f] << 1)) {
          iVar11 = iVar11 + 1;
        }
        piVar7 = (int *)*piVar7;
      }
      puVar8 = puStack_34;
    }
    if (param_1 == 0) {
      iVar12 = freeze_workqueues_busy(iVar3);
      iVar11 = iVar11 + iVar12;
    }
    if (iVar11 == 0) break;
    if (iStack_44 - *piStack_40 < 0) break;
    iVar3 = usleep_range(iVar13 >> 1,iVar13);
    if (iVar13 < 8000) {
      iVar13 = iVar13 << 1;
    }
  }
  ktime_get_with_offset(&uStack_30,1);
  uStack_50 = uStack_30 - uStack_3c;
  uStack_4c = (iStack_2c - iStack_38) - (uint)(uStack_30 < uStack_3c);
  uVar6 = uStack_50;
  uVar5 = uStack_4c;
  if ((int)uStack_4c < 0) {
    uVar6 = -uStack_50;
    uVar5 = -uStack_4c - (uint)(uStack_50 != 0);
  }
  uVar1 = (ulonglong)uVar6 * 0x431bde82 + ((ulonglong)uVar6 * 0xd7b634db >> 0x20);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar14 = (uint)((ulonglong)uVar5 * 0xd7b634db + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar5 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar14,uVar6),uVar14 + uVar6);
  uVar6 = (uint)lVar2 >> 0x12 | (int)((ulonglong)lVar2 >> 0x20) << 0xe;
  if ((int)uStack_4c < 0) {
    uVar6 = -uVar6;
  }
  if (iVar11 == 0) {
    printk(&DAT_c074ed6c,uVar6 / 1000,uVar6 % 1000);
    uVar4 = 0;
  }
  else {
    printk(&DAT_c07495f4);
    __aeabi_uidivmod(uVar6,1000);
    iStack_58 = iVar11 - iVar12;
    iStack_54 = iVar12;
    printk(&DAT_c074ed10,"failed",uVar6 / 1000,extraout_r1);
    if (iVar12 != 0) {
      show_workqueue_state();
    }
    while( true ) {
      iVar3 = puVar10[0x5c];
      puVar10 = (undefined4 *)(iVar3 + -0x170);
      if (puVar10 == &DAT_c0803d70) break;
      for (piVar7 = *(int **)(*(int *)(iVar3 + 0x1c8) + 0xc); iVar12 = (int)(piVar7 + -0x92),
          piVar7 != (int *)(*(int *)(iVar3 + 0x1c8) + 0xc); piVar7 = (int *)*piVar7) {
        if ((((iVar12 != *(int *)(((uint)&iStack_58 & 0xffffe000) + 0xc)) &&
             (-1 < piVar7[-0x8f] << 1)) && (_DAT_c083fdc0 != 0)) &&
           ((iVar13 = freezing_slow_path(iVar12), iVar13 != 0 && (-1 < piVar7[-0x8f] << 0xf)))) {
          sched_show_task(iVar12);
        }
      }
    }
    uVar4 = 0xfffffff0;
  }
  return uVar4;
}
