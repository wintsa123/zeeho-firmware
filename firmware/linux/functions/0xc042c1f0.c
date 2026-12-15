// 功能：worker 线程主循环：清理退出信号，关中断从池中取待执行 work 并 process_one_work，空闲时进入 idle 并定时回收，支持动态创建和销毁 worker。
// 名称：worker_thread
// 地址：0xc042c1f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 worker_thread(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined *puStack_30;
  undefined1 *puStack_2c;

  iVar9 = param_1[9];
  *(uint *)(param_1[8] + 0xc) = *(uint *)(param_1[8] + 0xc) | 0x20;
  disableIRQinterrupts();
  uVar5 = param_1[0xd];
  if (-1 < (int)(uVar5 << 0x1e)) {
    uVar14 = (uint)&puStack_30 & 0xffffe000;
    iVar13 = iVar9 + 0x14;
    puStack_2c = &DAT_c08346db;
    do {
      iVar10 = param_1[9];
      if ((int)(uVar5 << 0x1d) < 0) {
        if ((param_1[8] != *(int *)(uVar14 + 0xc)) && (puStack_2c[0x1a] == '\0')) {
          puStack_2c[0x1a] = 1;
          warn_slowpath_null("kernel/workqueue.c",0x3b8);
          uVar5 = param_1[0xd];
        }
        param_1[0xd] = uVar5 & 0xfffffffb;
        *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + -1;
        iVar10 = *param_1;
        piVar6 = (int *)param_1[1];
        *(int **)(iVar10 + 4) = piVar6;
        *piVar6 = iVar10;
        *param_1 = (int)param_1;
        param_1[1] = (int)param_1;
      }
      else if (puStack_2c[0x1c] == '\0') {
        puStack_2c[0x1c] = 1;
        warn_slowpath_null("kernel/workqueue.c",0x680);
      }
      if (iVar13 != *(int *)(iVar9 + 0x14)) {
        puStack_30 = &DAT_c0808aa0;
        do {
          if (*(int *)(iVar9 + 0x1a4) != 0) break;
          if (*(int *)(iVar9 + 0x20) != 0) {
LAB_c042c27a:
            piVar6 = param_1 + 6;
            if ((piVar6 != (int *)param_1[6]) && (puStack_2c[0x1d] == '\0')) {
              puStack_2c[0x1d] = 1;
              warn_slowpath_null("kernel/workqueue.c",0x8a0);
            }
            puVar4 = (undefined *)param_1[9];
            uVar5 = param_1[0xd];
            if ((param_1[8] == *(int *)(uVar14 + 0xc)) || (puStack_2c[0x1a] != '\0')) {
              uVar8 = uVar5;
            }
            else {
              puStack_2c[0x1a] = 1;
              puStack_30 = puVar4;
              warn_slowpath_null("kernel/workqueue.c",0x3b8);
              uVar8 = param_1[0xd];
              puVar4 = puStack_30;
            }
            param_1[0xd] = uVar8 & 0xfffffef7;
            if (((uVar5 & 0x1c8) != 0) && ((uVar8 & 0xc0) == 0)) {
              piVar7 = (int *)(puVar4 + 0x1a4);
              HintPreloadData(piVar7);
              do {
                ExclusiveAccess(piVar7);
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = *piVar7 + 1;
            }
            do {
              piVar7 = *(int **)(iVar9 + 0x14);
              *(undefined4 *)(iVar9 + 0x10) = 0xffff8ad0;
              if (piVar7[-1] << 0x1c < 0) {
                piVar2 = (int *)*piVar7;
                while (piVar7 != (int *)0x0) {
                  piVar11 = (int *)piVar7[1];
                  piVar2[1] = (int)piVar11;
                  *piVar11 = (int)piVar2;
                  piVar11 = (int *)param_1[7];
                  param_1[7] = (int)piVar7;
                  *piVar7 = (int)piVar6;
                  piVar7[1] = (int)piVar11;
                  *piVar11 = (int)piVar7;
                  if (-1 < piVar7[-1] << 0x1c) {
                    piVar7 = (int *)param_1[6];
                    goto joined_r0xc042c3de;
                  }
                  piVar7 = piVar2;
                  piVar2 = (int *)*piVar2;
                }
                while( true ) {
                  piVar7 = (int *)param_1[6];
joined_r0xc042c3de:
                  if (piVar6 == piVar7) break;
                  process_one_work(param_1,param_1[6] + -4);
                }
              }
              else {
                process_one_work(param_1);
                if (piVar6 != (int *)param_1[6]) {
                  piVar7 = (int *)param_1[6];
                  while (piVar6 != piVar7) {
                    process_one_work(param_1,param_1[6] + -4);
                    piVar7 = (int *)param_1[6];
                  }
                }
              }
            } while ((iVar13 != *(int *)(iVar9 + 0x14)) && (*(int *)(iVar9 + 0x1a4) < 2));
            iVar10 = param_1[9];
            if ((param_1[8] != *(int *)(uVar14 + 0xc)) && (puStack_2c[0x19] == '\0')) {
              puStack_2c[0x19] = 1;
              warn_slowpath_null("kernel/workqueue.c",0x39e);
            }
            uVar5 = param_1[0xd];
            if ((uVar5 & 0x1c8) == 0) {
              piVar6 = (int *)(iVar10 + 0x1a4);
              HintPreloadData(piVar6);
              do {
                ExclusiveAccess(piVar6);
                bVar1 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar1);
              *piVar6 = *piVar6 + -1;
              uVar5 = param_1[0xd];
            }
            param_1[0xd] = uVar5 | 8;
            break;
          }
          iVar10 = param_1[9];
          if ((int)(*(uint *)(iVar10 + 0xc) << 0x1f) < 0) goto LAB_c042c27a;
          iVar12 = iVar10 + 0x14;
          *(int **)(iVar10 + 0x15c) = param_1;
          *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) | 1;
          do {
            enableIRQinterrupts();
            mod_timer(iVar10 + 0x44,0xffff8ad2);
            while ((((iVar3 = create_worker(iVar10), iVar3 == 0 &&
                     (iVar12 != *(int *)(iVar10 + 0x14))) && (*(int *)(iVar10 + 0x1a4) == 0)) &&
                   ((*(int *)(iVar10 + 0x20) == 0 &&
                    (schedule_timeout_interruptible(100), iVar12 != *(int *)(iVar10 + 0x14)))))) {
              if ((*(int *)(iVar10 + 0x1a4) != 0) || (*(int *)(iVar10 + 0x20) != 0)) break;
            }
            del_timer(iVar10 + 0x44);
            disableIRQinterrupts();
          } while (((iVar12 != *(int *)(iVar10 + 0x14)) && (*(int *)(iVar10 + 0x1a4) == 0)) &&
                  (*(int *)(iVar10 + 0x20) == 0));
          *(undefined4 *)(iVar10 + 0x15c) = 0;
          *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) & 0xfffffffe;
          __wake_up(puStack_30,3,1);
        } while (iVar13 != *(int *)(iVar9 + 0x14));
      }
      worker_enter_idle(param_1);
      **(undefined4 **)(uVar14 + 0xc) = 1;
      enableIRQinterrupts();
      schedule();
      disableIRQinterrupts();
      uVar5 = param_1[0xd];
    } while (-1 < (int)(uVar5 << 0x1e));
  }
  enableIRQinterrupts();
  if ((param_1 != (int *)*param_1) && (DAT_c08346f6 == '\0')) {
    DAT_c08346f6 = '\x01';
    warn_slowpath_null("kernel/workqueue.c",0x887);
  }
  *(uint *)(param_1[8] + 0xc) = *(uint *)(param_1[8] + 0xc) & 0xffffffdf;
  __set_task_comm(param_1[8],"kworker/dying",0);
  ida_simple_remove(iVar9 + 0x178,param_1[0xe]);
  worker_detach_from_pool(param_1,iVar9);
  kfree(param_1);
  return 0;
}
