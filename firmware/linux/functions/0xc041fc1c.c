// 功能：进程退出核心流程：设置 exit_code、处理 ptrace 与报警，释放定时器与 mm、统计资源、清理文件、命名空间、线程资源，最后调度退出。
// 名称：do_exit
// 地址：0xc041fc1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void do_exit(int param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int extraout_r3;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piStack_18;
  undefined1 *puStack_14;

  piVar12 = *(int **)(((uint)&piStack_18 & 0xffffe000) + 0xc);
  piVar6 = (int *)piVar12[0xe7];
  if ((piVar6 != (int *)0x0) &&
     (((piVar6 != (int *)*piVar6 || ((int *)piVar6[2] != piVar6 + 2)) ||
      ((int *)piVar6[4] != piVar6 + 4)))) {
    warn_slowpath_null("kernel/exit.c",0x2e9);
  }
  if ((*(uint *)(((uint)&piStack_18 & 0xffffe000) + 4) & 0x1fff00) != 0) {
                    /* WARNING: Subroutine does not return */
    panic("Aiee, killing interrupt handler!");
  }
  if (piVar12[0x7a] == 0) {
                    /* WARNING: Subroutine does not return */
    panic("Attempted to kill the idle task!");
  }
  *(undefined4 *)(((uint)&piStack_18 & 0xffffe000) + 8) = 0xbf000000;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  iVar7 = *(int *)(((uint)&piStack_18 & 0xffffe000) + 0xc);
  if (*(int *)(iVar7 + 0x10) << 0x16 < 0) {
    *(int *)(iVar7 + 0x3ac) = param_1;
    ptrace_notify(0x605);
  }
  if (piVar12[3] << 0x1d < 0) {
    printk(&DAT_c074d060);
    piVar12[3] = piVar12[3] | 8;
    **(undefined4 **)(((uint)&piStack_18 & 0xffffe000) + 0xc) = 2;
    schedule();
  }
  exit_signals(piVar12);
  uVar8 = (uint)&piStack_18 & 0xffffe000;
  if (*(int *)(uVar8 + 4) != 0) {
    printk(&DAT_c074d090,*(int *)(uVar8 + 0xc) + 0x30c,
           *(undefined4 *)(*(int *)(uVar8 + 0xc) + 0x1e8),*(undefined4 *)(uVar8 + 4));
    *(undefined4 *)(((uint)&piStack_18 & 0xffffe000) + 4) = 0;
  }
  acct_update_integrals(piVar12);
  piVar6 = (int *)(piVar12[0xce] + 4);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar7 = *piVar6 + -1;
    bVar2 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar2);
  *piVar6 = iVar7;
  if (iVar7 == 0) {
    hrtimer_cancel(piVar12[0xce] + 0x58);
    exit_itimers(piVar12[0xce]);
    iVar13 = piVar12[0x5e];
    if (iVar13 != 0) {
      uVar8 = *(int *)(iVar13 + 0x150) + *(int *)(iVar13 + 0x148) + *(int *)(iVar13 + 0x144);
      if (uVar8 < *(uint *)(iVar13 + 0x4c)) {
        uVar8 = *(uint *)(iVar13 + 0x4c);
      }
      if (*(uint *)(piVar12[0xce] + 0x198) < uVar8) {
        *(uint *)(piVar12[0xce] + 0x198) = uVar8;
      }
    }
    acct_collect(param_1,1);
    piVar12[0x67] = param_1;
    taskstats_exit(piVar12,1);
    iVar13 = piVar12[0x5e];
    mm_release(piVar12,iVar13);
    if (iVar13 != 0) goto LAB_c041fd04;
    goto LAB_c041ffb8;
  }
  acct_collect(param_1,0);
  piVar12[0x67] = param_1;
  taskstats_exit(piVar12,0);
  iVar13 = piVar12[0x5e];
  mm_release(piVar12,iVar13);
  if (iVar13 == 0) goto LAB_c041fdf6;
LAB_c041fd04:
  iVar14 = iVar13 + 0x38;
  down_read(iVar14);
  piVar6 = *(int **)(iVar13 + 0x17c);
  if (piVar6 != (int *)0x0) {
    up_read(iVar14);
    piVar11 = piVar6 + 2;
    HintPreloadData(piVar11);
    do {
      ExclusiveAccess(piVar11);
      puStack_14 = (undefined1 *)*piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = (int)&piStack_18;
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar9 = *piVar6;
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = iVar9 + -1;
    piStack_18 = piVar12;
    if (iVar9 + -1 == 0) {
      complete(piVar6 + 3);
    }
    uVar8 = (uint)&piStack_18 & 0xffffe000;
    while (*piVar12 = 2, piStack_18 != (int *)0x0) {
      *(uint *)(*(int *)(uVar8 + 0xc) + 0xc) = *(uint *)(*(int *)(uVar8 + 0xc) + 0xc) | 0x40000000;
      schedule();
      *(uint *)(*(int *)(uVar8 + 0xc) + 0xc) = *(uint *)(*(int *)(uVar8 + 0xc) + 0xc) & 0xbfffffff;
      if ((_DAT_c083fdc0 != 0) &&
         (iVar9 = freezing_slow_path(*(undefined4 *)(uVar8 + 0xc)), iVar9 != 0)) {
        __refrigerator(0);
      }
    }
    *piVar12 = 0;
    down_read(iVar14);
  }
  piVar6 = (int *)(iVar13 + 0x2c);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar2 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar2);
  *piVar6 = *piVar6 + 1;
  if (piVar12[0x5f] != iVar13) goto LAB_c041ff38;
  piVar12[0x5e] = 0;
  up_read(iVar14);
  mmput(iVar13);
  if (*(int *)((uint)&piStack_18 & 0xffffe000) << 0xd < 0) {
    exit_oom_victim();
    if (iVar7 != 0) goto LAB_c041fdf6;
LAB_c041ffb8:
    acct_process();
    exit_sem(piVar12);
    exit_shm(piVar12);
    exit_files(piVar12);
    exit_fs(piVar12);
    disassociate_ctty(1);
  }
  else {
    if (iVar7 == 0) goto LAB_c041ffb8;
LAB_c041fdf6:
    exit_sem(piVar12);
    exit_shm(piVar12);
    exit_files(piVar12);
    exit_fs(piVar12);
  }
  exit_task_namespaces(piVar12);
  task_work_run();
  exit_thread(piVar12);
  cgroup_exit(piVar12);
  disableIRQinterrupts();
  piStack_18 = (int *)&piStack_18;
  puStack_14 = (undefined1 *)&piStack_18;
  if (piVar12 + 0x83 != (int *)piVar12[0x83]) {
    piStack_18 = (int *)&piStack_18;
    puStack_14 = (undefined1 *)&piStack_18;
    exit_ptrace(piVar12,&piStack_18);
  }
  puVar3 = (undefined *)task_active_pid_ns(piVar12);
  piVar6 = *(int **)(puVar3 + 0x1c);
  if (piVar12 != piVar6) {
LAB_c041fe48:
    piVar15 = piVar12 + 0x7e;
    piVar11 = piVar6;
    if (piVar15 == (int *)piVar12[0x7e]) goto LAB_c042004a;
    iVar13 = piVar12[0xce];
    for (piVar4 = *(int **)(iVar13 + 0xc); (int *)(iVar13 + 0xc) != piVar4; piVar4 = (int *)*piVar4)
    {
      piVar11 = piVar4 + -0x92;
      if (-1 < piVar4[-0x8f] << 0x1d) {
        if (piVar11 != (int *)0x0) goto LAB_c041fe86;
        break;
      }
    }
    do {
      piVar11 = piVar6;
      if ((((int)((uint)*(byte *)(iVar13 + 0x44) << 0x1e) < 0) && (piVar12 != &DAT_c0803d70)) &&
         (iVar13 != piVar6[0xce])) {
        piVar4 = piVar12;
        do {
          if ((int)((uint)*(byte *)(iVar13 + 0x44) << 0x1f) < 0) {
            for (piVar5 = *(int **)(iVar13 + 0xc); (int *)(iVar13 + 0xc) != piVar5;
                piVar5 = (int *)*piVar5) {
              piVar11 = piVar5 + -0x92;
              if (-1 < piVar5[-0x8f] << 0x1d) {
                if (piVar11 != (int *)0x0) goto LAB_c041fe86;
                break;
              }
            }
          }
          piVar4 = (int *)piVar4[0x7c];
          iVar13 = piVar4[0xce];
          piVar11 = piVar6;
        } while (iVar13 != piVar6[0xce] && piVar4 != &DAT_c0803d70);
      }
LAB_c041fe86:
      for (piVar6 = (int *)piVar12[0x7e]; piVar15 != piVar6; piVar6 = (int *)*piVar6) {
        piVar4 = *(int **)(piVar6[0x4e] + 0xc);
        if ((int *)(piVar6[0x4e] + 0xc) != piVar4) {
          do {
            piVar4[-0x16] = (int)piVar11;
            if ((piVar4[-0x8e] == 0) != ((int *)piVar4[-0x15] == piVar12)) goto LAB_c041ff38;
            if (piVar4[-0x8e] == 0) {
              piVar4[-0x15] = (int)piVar11;
            }
            if (piVar4[-0x29] != 0) {
              group_send_sig_info(piVar4[-0x29],0,piVar4 + -0x92);
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)(piVar6[0x4e] + 0xc));
        }
        if ((piVar11[0xce] != piVar12[0xce]) && (piVar6[-0x1a] != 0x10)) {
          piVar6[-0x18] = 0x11;
          if ((piVar6[-0x7c] == 0) &&
             ((piVar6[-0x1a] == 0x20 && (piVar6 + 0x10 == (int *)piVar6[0x10])))) {
            iVar13 = do_notify_parent(piVar6 + -0x80,0x11);
            if (iVar13 != 0) {
              piVar6[-0x1a] = 0x10;
              piStack_18[1] = (int)(piVar6 + 5);
              piVar6[5] = (int)piStack_18;
              piVar6[6] = (int)&piStack_18;
              piStack_18 = piVar6 + 5;
            }
          }
          kill_orphaned_pgrp(piVar6 + -0x80,piVar12);
        }
      }
      if (piVar15 != (int *)piVar12[0x7e]) {
        piVar6 = (int *)piVar11[0x7f];
        iVar13 = piVar12[0x7e];
        puVar10 = (undefined4 *)piVar12[0x7f];
        *(int **)(iVar13 + 4) = piVar6;
        *piVar6 = iVar13;
        *puVar10 = piVar11 + 0x7e;
        piVar11[0x7f] = (int)puVar10;
        piVar12[0x7e] = (int)piVar15;
        piVar12[0x7f] = (int)piVar15;
      }
LAB_c042004a:
      if (iVar7 == 0) {
        kill_orphaned_pgrp(piVar12[0x82],0);
      }
      iVar13 = piVar12[0x68];
      if (piVar12[4] == 0) {
        if (-1 < iVar13) {
          uVar8 = 0;
          if (piVar12 + 0x90 == (int *)piVar12[0x90]) {
            uVar8 = do_notify_parent(piVar12);
          }
          uVar8 = uVar8 & 1;
          goto LAB_c0420074;
        }
LAB_c042007e:
        piVar12[0x66] = 0x10;
        piStack_18[1] = (int)(piVar12 + 0x85);
        piVar12[0x85] = (int)piStack_18;
        piVar12[0x86] = (int)&piStack_18;
        piStack_18 = piVar12 + 0x85;
      }
      else {
        if ((iVar13 < 0) || (piVar12 + 0x90 != (int *)piVar12[0x90])) {
          iVar13 = 0x11;
        }
        else if (*(int *)(piVar12[0x7c] + 0x338) != *(int *)(piVar12[0x7d] + 0x338)) {
          iVar13 = 0x11;
        }
        uVar8 = do_notify_parent(piVar12,iVar13);
LAB_c0420074:
        if (uVar8 != 0) goto LAB_c042007e;
        piVar12[0x66] = 0x20;
      }
      if (*(int *)(piVar12[0xce] + 0x34) < 0) {
        wake_up_process(*(undefined4 *)(piVar12[0xce] + 0x38));
      }
      enableIRQinterrupts();
      piVar6 = (int *)*piStack_18;
      piVar4 = piStack_18;
      if ((int **)piStack_18 != &piStack_18) {
        do {
          piVar5 = piVar6;
          puVar10 = (undefined4 *)piVar4[1];
          piVar5[1] = (int)puVar10;
          *puVar10 = piVar5;
          *piVar4 = (int)piVar4;
          piVar4[1] = (int)piVar4;
          release_task();
          piVar6 = (int *)*piVar5;
          piVar4 = piVar5;
        } while ((int **)piVar5 != &piStack_18);
      }
      if (*(int *)(*(int *)(((uint)&piStack_18 & 0xffffe000) + 0xc) + 0x430) != 0) {
        kfree();
      }
      piVar12[3] = piVar12[3] | 8;
      if (piVar12[0xea] != 0) {
        exit_io_context(piVar12);
      }
      if (piVar12[0x10f] != 0) {
        free_pipe_info();
      }
      iVar13 = piVar12[0x110];
      if (iVar13 != 0) {
        if (*(int *)(iVar13 + 0x14) << 0x1f < 0) {
          iVar13 = *(int *)(iVar13 + 0x14) + -1;
        }
        piVar6 = (int *)(iVar13 + 0x10);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          iVar13 = *piVar6;
          bVar2 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar2);
        *piVar6 = iVar13 + -1;
        if (iVar13 + -1 == 0) {
          __put_page();
        }
      }
      if (piVar12[0x113] != 0) {
        DAT_c081884c = piVar12[0x113] + DAT_c081884c;
      }
      do_task_dead();
      iVar13 = extraout_r3;
      piVar6 = piVar11;
    } while( true );
  }
  for (piVar11 = *(int **)(piVar12[0xce] + 0xc); (int *)(piVar12[0xce] + 0xc) != piVar11;
      piVar11 = (int *)*piVar11) {
    piVar6 = piVar11 + -0x92;
    if (-1 < piVar11[-0x8f] << 0x1d) {
      if (piVar6 != (int *)0x0) {
        *(int **)(puVar3 + 0x1c) = piVar6;
        goto LAB_c041fe48;
      }
      break;
    }
  }
  enableIRQinterrupts();
  if (puVar3 == &DAT_c0808f18) {
    iVar7 = *(int *)(piVar12[0xce] + 0x30);
    if (iVar7 == 0) {
      iVar7 = piVar12[0x67];
    }
                    /* WARNING: Subroutine does not return */
    panic("Attempted to kill init! exitcode=0x%08x\n",iVar7);
  }
  piVar12 = (int *)*piStack_18;
  piVar6 = piStack_18;
  while (piVar11 = piVar12, (int **)piVar6 != &piStack_18) {
    iVar7 = *piVar6;
    piVar12 = (int *)piVar6[1];
    *(int **)(iVar7 + 4) = piVar12;
    *piVar12 = iVar7;
    *piVar6 = (int)piVar6;
    piVar6[1] = (int)piVar6;
    release_task();
    piVar12 = (int *)*piVar11;
    piVar6 = piVar11;
  }
LAB_c041ff38:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc041ff38);
  (*pcVar1)();
}
