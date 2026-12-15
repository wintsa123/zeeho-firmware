// 功能：taskstats 用户命令分发：按 netlink 消息字段选择 TASKSTATS_CMD_GET（查询指定 pid/进程统计）或监听器增删/CPU 掩码查询，组织回复并 send_reply。
// 名称：taskstats_user_cmd
// 地址：0xc045de80
// 组件：Linux
// 反编译器：Ghidra 12.2

int taskstats_user_cmd(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined2 *__dest;
  int iVar2;
  void *__src;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar5 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar5 + 0xc) == 0) {
    if (*(int *)(iVar5 + 0x10) == 0) {
      if (*(int *)(iVar5 + 4) == 0) {
        if (*(int *)(iVar5 + 8) == 0) {
          iVar5 = -0x16;
        }
        else {
          iVar5 = prepare_reply(param_2,2,&uStack_28,0x158);
          if (-1 < iVar5) {
            uVar7 = *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x14) + 8) + 4);
            __dest = (undefined2 *)mk_reply(uStack_28,2,uVar7);
            if (__dest == (undefined2 *)0x0) {
              iVar5 = -0x16;
            }
            else {
              iVar5 = find_task_by_vpid(uVar7);
              if ((iVar5 != 0) && (iVar2 = __lock_task_sighand(iVar5,&uStack_24), iVar2 != 0)) {
                __src = *(void **)(*(int *)(iVar5 + 0x338) + 0x288);
                if (__src == (void *)0x0) {
                  __memzero(__dest,0x148);
                }
                else {
                  mmiocpy(__dest,__src,0x148);
                }
                iVar2 = iVar5;
                do {
                  if (*(int *)(iVar2 + 0x198) == 0) {
                    if ((DAT_c08008dc != 0) && (*(int *)(iVar2 + 0x448) != 0)) {
                      __delayacct_add_tsk(__dest,iVar2);
                    }
                    uVar3 = *(uint *)(iVar2 + 0x2ac);
                    uVar4 = *(uint *)(__dest + 0x88);
                    uVar8 = *(uint *)(__dest + 0x8c);
                    *(uint *)(__dest + 0x88) = uVar4 + uVar3;
                    *(uint *)(__dest + 0x8a) = *(int *)(__dest + 0x8a) + (uint)CARRY4(uVar4,uVar3);
                    uVar3 = *(uint *)(iVar2 + 0x2b0);
                    *(uint *)(__dest + 0x8c) = uVar8 + uVar3;
                    *(uint *)(__dest + 0x8e) = *(int *)(__dest + 0x8e) + (uint)CARRY4(uVar8,uVar3);
                  }
                  iVar2 = *(int *)(iVar2 + 0x240) + -0x240;
                } while (iVar5 != iVar2);
                *__dest = 8;
                iVar5 = send_reply(uStack_28,param_2);
                return iVar5;
              }
              iVar5 = -3;
              *__dest = 8;
            }
            kfree_skb(uStack_28);
          }
        }
      }
      else {
        iVar5 = prepare_reply(param_2,2,&uStack_24,0x158);
        if (-1 < iVar5) {
          uVar7 = *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x14) + 4) + 4);
          iVar5 = mk_reply(uStack_24,1,uVar7);
          if (iVar5 == 0) {
            iVar5 = -0x16;
          }
          else {
            iVar2 = find_task_by_vpid(uVar7);
            if (iVar2 != 0) {
              piVar6 = (int *)(iVar2 + 8);
              HintPreloadData(piVar6);
              do {
                ExclusiveAccess(piVar6);
                bVar1 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar1);
              *piVar6 = *piVar6 + 1;
            }
            if (iVar2 != 0) {
              uVar7 = task_active_pid_ns(*(undefined4 *)(((uint)&uStack_28 & 0xffffe000) + 0xc));
              fill_stats_constprop_0(uVar7,iVar2,iVar5);
              piVar6 = (int *)(iVar2 + 8);
              HintPreloadData(piVar6);
              do {
                ExclusiveAccess(piVar6);
                iVar5 = *piVar6;
                bVar1 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar1);
              *piVar6 = iVar5 + -1;
              if (iVar5 + -1 == 0) {
                __put_task_struct(iVar2);
              }
              iVar5 = send_reply(uStack_24,param_2);
              return iVar5;
            }
            iVar5 = -3;
          }
          kfree_skb(uStack_24);
        }
      }
    }
    else {
      iVar5 = parse(*(int *)(iVar5 + 0x10),&uStack_24);
      if (-1 < iVar5) {
        iVar5 = add_del_listener(*(undefined4 *)(param_2 + 4),&uStack_24,1);
        return iVar5;
      }
    }
  }
  else {
    iVar5 = parse(*(int *)(iVar5 + 0xc),&uStack_24);
    if (-1 < iVar5) {
      iVar5 = add_del_listener(*(undefined4 *)(param_2 + 4),&uStack_24,0);
      return iVar5;
    }
  }
  return iVar5;
}
