// 功能：进程退出时回滚其 SEM_UNDO 记录：遍历进程 undo 链表，按 semid 取集合，把每条 undo 调整加回 semval，移除对应 undo 项；对受影响集合执行 complexmode_enter、do_smart_update、unmerge_queues 并唤醒等待进程。
// 名称：exit_sem
// 地址：0xc04fdfa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_sem(int param_1)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *******apppppppuStack_38 [2];
  undefined4 *******pppppppuStack_30;
  undefined4 *******pppppppuStack_2c;

  piVar10 = *(int **)(param_1 + 800);
  if (piVar10 != (int *)0x0) {
    *(undefined4 *)(param_1 + 800) = 0;
    HintPreloadData(piVar10);
    do {
      ExclusiveAccess(piVar10);
      iVar6 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar6 + -1;
    if (iVar6 + -1 == 0) {
LAB_c04fdfe4:
      do {
        _cond_resched();
        piVar7 = (int *)piVar10[1];
        while( true ) {
          if (piVar7 == piVar10 + 1) {
            kfree(piVar10);
            return;
          }
          iVar6 = piVar7[7];
          if ((iVar6 == -1) ||
             (pcVar2 = (char *)ipc_obtain_object_check
                                         (*(int *)(*(int *)(param_1 + 0x334) + 8) + 4,iVar6),
             (char *)0xfffff000 < pcVar2)) goto LAB_c04fdfe4;
          if (pcVar2[0x50] == '\0') {
            complexmode_enter_part_0();
          }
          if (*pcVar2 != '\0') break;
          piVar7 = (int *)piVar10[1];
          while( true ) {
            if (piVar7 == piVar10 + 1) goto LAB_c04fe0f6;
            if (iVar6 == piVar7[7]) break;
            piVar7 = (int *)*piVar7;
          }
          if (piVar7 == (int *)0x0) break;
          piVar4 = (int *)piVar7[6];
          iVar6 = piVar7[5];
          *(int **)(iVar6 + 4) = piVar4;
          *piVar4 = iVar6;
          piVar7[5] = 0x100;
          piVar7[6] = 0x200;
          iVar6 = *piVar7;
          piVar4 = (int *)piVar7[1];
          *(int **)(iVar6 + 4) = piVar4;
          *piVar4 = iVar6;
          piVar7[1] = 0x200;
          iVar6 = *(int *)(pcVar2 + 0x48);
          if (0 < iVar6) {
            iVar9 = 0;
            do {
              iVar8 = iVar9 * 0x1c;
              iVar5 = (int)*(short *)(piVar7[8] + iVar9 * 2);
              if (iVar5 != 0) {
                iVar6 = *(int *)(pcVar2 + 0x2c);
                iVar5 = iVar5 + *(int *)(iVar6 + iVar8);
                if (iVar5 < 0) {
                  *(undefined4 *)(iVar6 + iVar8) = 0;
                }
                else if (iVar5 < 0x8000) {
                  *(int *)(iVar6 + iVar8) = iVar5;
                }
                else {
                  *(undefined4 *)(iVar6 + iVar8) = 0x7fff;
                }
                uVar3 = __task_pid_nr_ns(*(undefined4 *)
                                          (((uint)apppppppuStack_38 & 0xffffe000) + 0xc),4,0);
                *(undefined4 *)(iVar6 + iVar8 + 4) = uVar3;
                iVar6 = *(int *)(pcVar2 + 0x48);
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar6);
          }
          apppppppuStack_38[0] = &pppppppuStack_30;
          pppppppuStack_30 = &pppppppuStack_30;
          pppppppuStack_2c = &pppppppuStack_30;
          do_smart_update(pcVar2,0,0,1);
          unmerge_queues(pcVar2);
          if (*(int *)(pcVar2 + 0x4c) == 0) {
            pcVar2[0x50] = '\0';
          }
          wake_up_sem_queue_do(&pppppppuStack_30);
          call_rcu_sched(piVar7 + 2,8);
          _cond_resched();
          piVar7 = (int *)piVar10[1];
        }
LAB_c04fe0f6:
        unmerge_queues(pcVar2);
        if (*(int *)(pcVar2 + 0x4c) == 0) {
          pcVar2[0x50] = '\0';
        }
      } while( true );
    }
  }
  return;
}
