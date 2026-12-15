// 功能：核心调度路径，处理当前任务状态、运行队列和后续任务选择。
// 名称：__schedule
// 地址：0xc06ccce8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __schedule(int param_1)

{
  code *pcVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  undefined *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  undefined **ppuVar10;
  uint uVar11;
  bool bVar12;
  undefined1 auStack_30 [12];

  puVar2 = DAT_c0809cbc;
  if (*(int *)(((uint)auStack_30 & 0xffffe000) + 4) != 0) {
    __schedule_bug(DAT_c0809cbc);
    *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 4) = 0;
  }
  disableIRQinterrupts();
  rcu_sched_qs();
  puVar5 = puVar2 + 0xac;
  DAT_c0809cd0 = DAT_c0809cd0 << 1;
  if ((param_1 == 0) && (*puVar2 != 0)) {
    if ((((*puVar2 & 0x81) != 0) && (*(int *)puVar2[1] << 0x1f < 0)) &&
       (((int)(*puVar2 << 0x1f) < 0 || ((int)(puVar2[0xd8] << 0x17) < 0)))) {
      uVar7 = puVar2[5];
      *puVar2 = 0;
LAB_c06ccf32:
      puVar5 = puVar2 + 0xab;
      goto LAB_c06ccd32;
    }
    deactivate_task(&DAT_c0809868,puVar2,1);
    puVar2[5] = 0;
    if ((int)(puVar2[3] << 0x1a) < 0) {
      puVar5 = (uint *)wq_worker_sleeping(puVar2);
      if (puVar5 != (uint *)0x0) {
        if (puVar5 == *(uint **)(((uint)auStack_30 & 0xffffe000) + 0xc)) {
          if (DAT_c0834713 == '\0') {
            DAT_c0834713 = '\x01';
            warn_slowpath_null("kernel/sched/core.c",0x847);
          }
        }
        else if ((*puVar5 & 3) != 0) {
          if (puVar5[5] != 1) {
            activate_task(&DAT_c0809868,puVar5,1);
            puVar5[5] = 1;
            if ((int)(puVar5[3] << 0x1a) < 0) {
              wq_worker_waking_up(puVar5,0);
            }
          }
          check_preempt_curr(&DAT_c0809868,puVar5,0);
          *puVar5 = 0;
        }
      }
      uVar7 = puVar2[5];
      goto LAB_c06ccf32;
    }
    puVar5 = puVar2 + 0xab;
LAB_c06ccd38:
    puVar6 = (undefined *)puVar2[10];
    if (puVar6 != &DAT_c06d043c) goto LAB_c06cce78;
LAB_c06ccd48:
    if ((DAT_c0809868 != 0) ||
       (puVar3 = (uint *)(**(code **)(puVar6 + 0x18))(&DAT_c0809868,puVar2),
       puVar3 == (uint *)0xffffffff)) goto LAB_c06cce78;
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)pick_next_task_idle(&DAT_c0809868,puVar2);
    }
  }
  else {
    uVar7 = puVar2[5];
LAB_c06ccd32:
    if ((uVar7 != 1) || (DAT_c0809cd0 << 0x1e < 0)) goto LAB_c06ccd38;
    update_rq_clock_part_0(&DAT_c0809868);
    puVar6 = (undefined *)puVar2[10];
    if (puVar6 == &DAT_c06d043c) goto LAB_c06ccd48;
LAB_c06cce78:
    do {
      ppuVar10 = &PTR_PTR_c06d0530;
      while (puVar3 = (uint *)(*(code *)ppuVar10[6])(&DAT_c0809868,puVar2), puVar3 == (uint *)0x0) {
        ppuVar10 = (undefined **)*ppuVar10;
        if (ppuVar10 == (undefined **)0x0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc06cd022);
          (*pcVar1)();
        }
      }
    } while (puVar3 == (uint *)0xffffffff);
  }
  disableIRQinterrupts();
  *(uint *)puVar2[1] = *(uint *)puVar2[1] & 0xfffffffd;
  DAT_c0809cd0 = 0;
  if (puVar2 == puVar3) {
    enableIRQinterrupts();
    return;
  }
  bVar12 = 0xfffffffe < DAT_c0809890;
  DAT_c0809890 = DAT_c0809890 + 1;
  DAT_c0809894 = DAT_c0809894 + (uint)bVar12;
  DAT_c0809cbc = puVar3;
  *puVar5 = *puVar5 + 1;
  if (DAT_c08008dc != 0) {
    if (puVar2 != DAT_c0809cc0) {
      if ((*puVar2 == 0) && (puVar2[0x5b] == 0 && puVar2[0x5a] == 0)) {
        puVar2[0x5a] = 0;
        puVar2[0x5b] = 0;
      }
      if (puVar3 == DAT_c0809cc0) goto LAB_c06ccdc6;
    }
    uVar7 = puVar3[0x5a];
    uVar11 = puVar3[0x5b];
    if (uVar7 != 0 || uVar11 != 0) {
      bVar12 = uVar7 != 0;
      uVar7 = -uVar7;
      uVar11 = -(uint)bVar12 - uVar11;
    }
    uVar9 = puVar3[0x56];
    puVar3[0x58] = 0;
    puVar3[0x59] = 0;
    puVar3[0x56] = uVar9 + uVar7;
    puVar3[0x54] = puVar3[0x54] + 1;
    puVar3[0x57] = puVar3[0x57] + uVar11 + (uint)CARRY4(uVar9,uVar7);
    puVar3[0x5a] = 0;
    puVar3[0x5b] = 0;
  }
LAB_c06ccdc6:
  uVar11 = puVar3[0x5e];
  uVar7 = puVar2[0x5f];
  if (uVar11 == 0) {
    piVar8 = (int *)(uVar7 + 0x2c);
    puVar3[0x5f] = uVar7;
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      bVar12 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar12);
    *piVar8 = *piVar8 + 1;
    uVar11 = puVar2[0x5e];
  }
  else {
    iVar4 = _test_and_set_bit(0,uVar11 + 0x158);
    if (iVar4 == 0 || uVar11 != uVar7) {
      check_and_switch_context(uVar11,puVar3);
    }
    uVar11 = puVar2[0x5e];
  }
  if (uVar11 == 0) {
    puVar2[0x5f] = 0;
    DAT_c0809ccc = uVar7;
  }
  __switch_to(puVar2,puVar2[1],puVar3[1]);
  finish_task_switch();
  return;
}
