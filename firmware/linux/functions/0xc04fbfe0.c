// 功能：msgsnd 实现：load_msg 装载消息并检查长度，按 msqid 获取队列并核对权限；队列满时按 IPC_NOWAIT/超时进入等待，成功后把消息挂入 q_messages 并更新 q_qnum/q_cbytes，唤醒等待接收者。
// 名称：do_msgsnd
// 地址：0xc04fbfe0
// 组件：Linux
// 反编译器：Ghidra 12.2

char * do_msgsnd(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  char *pcStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  uint uStack_2c;

  puStack_3c = (undefined1 *)&uStack_40;
  uStack_40 = 1;
  iVar9 = *(int *)(*(int *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x334) + 8);
  if ((*(uint *)(iVar9 + 0xa8) < param_4) || ((param_2 < 1 || param_1 < 0) || (int)param_4 < 0)) {
    pcVar4 = &DAT_ffffffea;
  }
  else {
    pcVar3 = (char *)load_msg(param_3,param_4);
    pcVar4 = pcVar3;
    if (pcVar3 < (char *)0xfffff001) {
      *(int *)(pcVar3 + 8) = param_2;
      *(uint *)(pcVar3 + 0xc) = param_4;
      pcVar4 = (char *)ipc_obtain_object_check(iVar9 + 0x34,param_1);
      if (pcVar4 < (char *)0xfffff001) {
        uVar10 = (uint)&uStack_40 & 0xffffe000;
        do {
          iVar5 = ipcperms(iVar9,pcVar4,0x92);
          if (iVar5 != 0) {
            pcVar4 = (char *)0xfffffff3;
            goto LAB_c04fc1d6;
          }
          if (*pcVar4 != '\0') goto LAB_c04fc1ee;
          if ((*(int *)(pcVar4 + 0x34) + param_4 <= *(uint *)(pcVar4 + 0x3c)) &&
             (*(int *)(pcVar4 + 0x38) + 1U <= *(uint *)(pcVar4 + 0x3c))) {
            uVar6 = __task_pid_nr_ns(*(undefined4 *)(((uint)&uStack_40 & 0xffffe000) + 0xc),4,0);
            *(undefined4 *)(pcVar4 + 0x40) = uVar6;
            uVar6 = get_seconds();
            *(undefined4 *)(pcVar4 + 0x28) = uVar6;
            piVar11 = *(int **)(pcVar4 + 0x50);
            piVar2 = (int *)*piVar11;
            do {
              if (piVar11 == (int *)(pcVar4 + 0x50)) {
                puVar7 = *(undefined4 **)(pcVar4 + 0x4c);
                *(char **)(pcVar4 + 0x4c) = pcVar3;
                piVar11 = (int *)(iVar9 + 0xb4);
                *(char **)pcVar3 = pcVar4 + 0x48;
                *(undefined4 **)(pcVar3 + 4) = puVar7;
                *puVar7 = pcVar3;
                HintPreloadData(piVar11);
                *(uint *)(pcVar4 + 0x34) = *(int *)(pcVar4 + 0x34) + param_4;
                *(int *)(pcVar4 + 0x38) = *(int *)(pcVar4 + 0x38) + 1;
                do {
                  ExclusiveAccess(piVar11);
                  bVar1 = (bool)hasExclusiveAccess(piVar11);
                } while (!bVar1);
                *piVar11 = *piVar11 + param_4;
                piVar11 = (int *)(iVar9 + 0xb8);
                HintPreloadData(piVar11);
                do {
                  ExclusiveAccess(piVar11);
                  bVar1 = (bool)hasExclusiveAccess(piVar11);
                } while (!bVar1);
                *piVar11 = *piVar11 + 1;
                wake_up_q(&uStack_40);
                return (char *)0x0;
              }
              iVar5 = testmsg(pcVar3,piVar11[4],piVar11[3]);
              if (iVar5 != 0) {
                iVar5 = *piVar11;
                piVar8 = (int *)piVar11[1];
                *(int **)(iVar5 + 4) = piVar8;
                *piVar8 = iVar5;
                *piVar11 = 0x100;
                piVar11[1] = 0x200;
                if (*(uint *)(pcVar3 + 0xc) <= (uint)piVar11[5]) {
                  uVar6 = __task_pid_nr_ns(piVar11[2],0);
                  *(undefined4 *)(pcVar4 + 0x44) = uVar6;
                  uVar6 = get_seconds();
                  *(undefined4 *)(pcVar4 + 0x2c) = uVar6;
                  wake_q_add(&uStack_40,piVar11[2]);
                  piVar11[6] = (int)pcVar3;
                  wake_up_q(&uStack_40);
                  return (char *)0x0;
                }
                wake_q_add(&uStack_40,piVar11[2]);
                piVar11[6] = -7;
              }
              piVar11 = piVar2;
              piVar2 = (int *)*piVar2;
            } while( true );
          }
          if ((param_5 & 0x800) != 0) {
            pcVar4 = (char *)0xfffffff5;
            goto LAB_c04fc1d6;
          }
          uStack_30 = *(undefined4 *)(uVar10 + 0xc);
          pcStack_38 = pcVar4 + 0x58;
          **(undefined4 **)(uVar10 + 0xc) = 1;
          piStack_34 = *(int **)(pcVar4 + 0x5c);
          *(char ***)(pcVar4 + 0x5c) = &pcStack_38;
          *piStack_34 = (int)&pcStack_38;
          uStack_2c = param_4;
          iVar5 = ipc_rcu_getref(pcVar4);
          if (iVar5 == 0) {
LAB_c04fc1ee:
            pcVar4 = (char *)0xffffffd5;
            goto LAB_c04fc1d6;
          }
          schedule();
          ipc_rcu_putref(pcVar4,0xc04fb905);
          if (*pcVar4 != '\0') goto LAB_c04fc1ee;
          if (pcStack_38 != (char *)0x0) {
            *(int **)(pcStack_38 + 4) = piStack_34;
            *piStack_34 = (int)pcStack_38;
            pcStack_38 = &DAT_00000100;
            piStack_34 = (int *)&DAT_00000200;
          }
        } while (-1 < **(int **)(*(int *)(uVar10 + 0xc) + 4) << 0x1f);
        pcVar4 = (char *)0xfffffdfe;
LAB_c04fc1d6:
        wake_up_q(&uStack_40);
      }
      if (pcVar3 != (char *)0x0) {
        free_msg(pcVar3);
        return pcVar4;
      }
    }
  }
  return pcVar4;
}
