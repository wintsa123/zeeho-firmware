// 功能：OOM 主处理：检查是否禁用与约束，构造 oom_control，通知内存 cgroup/notifier，尝试回收或选择受害者执行 oom_kill_process；按 panic_on_oom 配置打印并可能 panic。
// 名称：out_of_memory
// 地址：0xc0464e7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int out_of_memory(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined1 auStack_20 [4];
  int iStack_1c;

  iStack_1c = 0;
  if (DAT_c08008e0 != '\0') {
    return 0;
  }
  if ((*(int *)(param_1 + 8) != 0) ||
     (blocking_notifier_call_chain(&DAT_c081876c,0,&iStack_1c), iStack_1c == 0)) {
    iVar3 = task_will_free_mem(*(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 0xc));
    iVar2 = _DAT_c084320c;
    iVar7 = _DAT_c084230c;
    iVar8 = DAT_c08008e4;
    if (iVar3 != 0) {
      mark_oom_victim(*(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 0xc));
      wake_oom_reaper(*(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 0xc));
      return iVar3;
    }
    if ((*(uint *)(param_1 + 0xc) == 0) || ((*(uint *)(param_1 + 0xc) & 0x880) != 0)) {
      if (*(int *)(param_1 + 8) == 0) {
        *(undefined4 *)(param_1 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar8 + iVar2;
        if ((iVar7 != 0) && (*(int *)(param_1 + 0x10) != -1)) goto LAB_c0465102;
        if ((_DAT_c0842310 != 0) &&
           ((((iVar8 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc), *(int *)(iVar8 + 0x178) != 0
              && (*(int *)(iVar8 + 0x1ec) != 1)) && (-1 < *(int *)(iVar8 + 0xc) << 10)) &&
            (*(short *)(*(int *)(iVar8 + 0x338) + 0x28e) != -1000)))) {
          piVar6 = (int *)(iVar8 + 8);
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = *piVar6 + 1;
          *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 0xc);
          oom_kill_process(param_1,"Out of memory (oom_kill_allocating_task)");
          return 1;
        }
        puVar9 = (undefined4 *)(DAT_c0803ee0 + -0x170);
        iVar8 = DAT_c0803ee0;
        if (puVar9 != &DAT_c0803d70) {
LAB_c0465000:
          if ((puVar9[0x7b] == 1) || ((int)(puVar9[3] << 10) < 0)) goto LAB_c046509c;
          if ((*(int *)(param_1 + 0x10) == -1) ||
             (iVar7 = *(int *)(puVar9[0xce] + 0x294), iVar7 == 0)) {
            if (*(char *)(puVar9[0xce] + 0x28c) == '\0') {
              uVar10 = oom_badness_part_0(puVar9,*(undefined4 *)(param_1 + 0x14));
              if (((uVar10 == 0) || (uVar10 < *(uint *)(param_1 + 0x1c))) ||
                 ((iVar7 = *(int *)(param_1 + 0x18), uVar10 == *(uint *)(param_1 + 0x1c) &&
                  (-1 < *(int *)(iVar7 + 0x1a0))))) goto LAB_c046509c;
            }
            else {
              iVar7 = *(int *)(param_1 + 0x18);
              uVar10 = 0xffffffff;
            }
            if (iVar7 != 0) {
              piVar6 = (int *)(iVar7 + 8);
              HintPreloadData(piVar6);
              do {
                ExclusiveAccess(piVar6);
                iVar7 = *piVar6;
                bVar1 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar1);
              *piVar6 = iVar7 + -1;
              if (iVar7 + -1 == 0) {
                __put_task_struct();
              }
            }
            piVar6 = (int *)(iVar8 + -0x168);
            HintPreloadData(piVar6);
            do {
              ExclusiveAccess(piVar6);
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = *piVar6 + 1;
            *(undefined4 **)(param_1 + 0x18) = puVar9;
            *(uint *)(param_1 + 0x1c) = uVar10;
            goto LAB_c046509c;
          }
          if (*(int *)(iVar7 + 0x178) << 10 < 0) goto LAB_c046509c;
          if (*(int *)(param_1 + 0x18) != 0) {
            piVar6 = (int *)(*(int *)(param_1 + 0x18) + 8);
            HintPreloadData(piVar6);
            do {
              ExclusiveAccess(piVar6);
              iVar8 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar8 + -1;
            if (iVar8 + -1 == 0) {
              __put_task_struct();
            }
          }
          *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
        }
LAB_c046504e:
        uVar4 = *(undefined4 *)(param_1 + 0x14);
      }
      else {
        uVar4 = 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 4) = 0;
        if ((iVar7 == 2) && (*(int *)(param_1 + 0x10) != -1)) {
LAB_c0465102:
          dump_header_constprop_0(param_1);
          if (_DAT_c084230c == 2) {
            pcVar5 = "compulsory";
          }
          else {
            pcVar5 = "system-wide";
          }
                    /* WARNING: Subroutine does not return */
          panic("Out of memory: %s panic_on_oom is enabled\n",pcVar5);
        }
      }
      uVar4 = __udivsi3(*(int *)(param_1 + 0x1c) * 1000,uVar4);
      iVar8 = *(int *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x1c) = uVar4;
      if (iVar8 == 0) {
        if ((*(int *)(param_1 + 0x10) != -1) && (*(int *)(param_1 + 8) == 0)) {
          dump_header_constprop_0(param_1);
                    /* WARNING: Subroutine does not return */
          panic("Out of memory and no killable processes...\n");
        }
      }
      else if (iVar8 != -1) {
        if (*(int *)(param_1 + 8) == 0) {
          pcVar5 = "Out of memory";
        }
        else {
          pcVar5 = "Memory cgroup out of memory";
        }
        oom_kill_process(param_1,pcVar5);
        schedule_timeout_killable(1);
        iVar8 = *(int *)(param_1 + 0x18);
      }
      if (iVar8 == 0) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
LAB_c046509c:
  iVar8 = puVar9[0x5c];
  puVar9 = (undefined4 *)(iVar8 + -0x170);
  if (puVar9 == &DAT_c0803d70) goto LAB_c046504e;
  goto LAB_c0465000;
}
