// 功能：msgrcv 实现：获取队列并检查权限，按 msgtyp 遍历消息链表（testmsg），无匹配时按 flags/超时等待；命中后摘除消息、更新队列计数、唤醒发送方（ss_wakeup）并释放消息给调用者。
// 名称：do_msgrcv
// 地址：0xc04fc26c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04fc4da) */

int * do_msgrcv(uint param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,code *param_6)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int *piStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int *piStack_2c;

  uStack_4c = 1;
  if ((int)(param_1 | param_3) < 0) {
    piVar2 = (int *)&DAT_ffffffea;
  }
  else if ((int)(param_5 << 0x11) < 0) {
    if ((param_5 & 0x2800) == 0x800) {
      piVar2 = (int *)0xffffffda;
    }
    else {
      piVar2 = (int *)&DAT_ffffffea;
    }
  }
  else {
    if (param_4 == 0) {
      iVar7 = 1;
    }
    else if (param_4 < 0) {
      if (param_4 == -0x80000000) {
        param_4 = 0x7fffffff;
        iVar7 = 4;
      }
      else {
        param_4 = -param_4;
        iVar7 = 4;
      }
    }
    else if ((param_5 & 0x2000) == 0) {
      iVar7 = 2;
    }
    else {
      iVar7 = 3;
    }
    iVar8 = *(int *)(*(int *)(*(int *)(((uint)auStack_68 & 0xffffe000) + 0xc) + 0x334) + 8);
    uStack_64 = param_2;
    puStack_48 = &uStack_4c;
    piVar2 = (int *)ipc_obtain_object_check(iVar8 + 0x34,param_1);
    if (piVar2 < (int *)0xfffff001) {
      uStack_5c = param_5 & 0x1000;
      uStack_58 = (uint)auStack_68 & 0xffffe000;
      uStack_54 = param_3;
      if (uStack_5c != 0) {
        uStack_54 = 0x7fffffff;
      }
      uStack_60 = param_3;
LAB_c04fc2fc:
      iVar3 = ipcperms(iVar8,piVar2,0x124);
      uVar6 = uStack_60;
      if (iVar3 != 0) {
        piVar9 = (int *)0xfffffff3;
        goto LAB_c04fc3d2;
      }
      if ((char)*piVar2 == '\0') {
        piVar4 = piVar2 + 0x12;
        piVar5 = (int *)*piVar4;
        if (piVar5 != piVar4) {
          piVar9 = (int *)0x0;
          do {
            uVar10 = testmsg(piVar5,param_4,iVar7);
            uVar6 = uStack_60;
            param_4 = (int)((ulonglong)uVar10 >> 0x20);
            if ((int)uVar10 != 0) {
              piVar9 = piVar5;
              if ((iVar7 != 4) || (piVar5[2] == 1)) goto LAB_c04fc338;
              param_4 = piVar5[2] + -1;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != piVar4);
          if (piVar9 == (int *)0x0) goto LAB_c04fc40c;
LAB_c04fc338:
          if ((int *)0xfffff000 < piVar9) goto LAB_c04fc40c;
          if ((uStack_60 < (uint)piVar9[3]) && (uStack_5c == 0)) {
            wake_up_q(&uStack_4c);
            return (int *)0xfffffff9;
          }
          piVar4 = (int *)piVar9[1];
          iVar7 = *piVar9;
          *(int **)(iVar7 + 4) = piVar4;
          *piVar4 = iVar7;
          *piVar9 = 0x100;
          piVar9[1] = 0x200;
          piVar2[0xe] = piVar2[0xe] + -1;
          iVar7 = get_seconds();
          piVar2[0xb] = iVar7;
          iVar7 = __task_pid_nr_ns(*(undefined4 *)(((uint)auStack_68 & 0xffffe000) + 0xc),4,0);
          piVar4 = (int *)(iVar8 + 0xb4);
          HintPreloadData(piVar4);
          piVar2[0x11] = iVar7;
          piVar2[0xd] = piVar2[0xd] - piVar9[3];
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 - piVar9[3];
          piVar4 = (int *)(iVar8 + 0xb8);
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + -1;
          ss_wakeup_constprop_0(piVar2,&uStack_4c);
          goto LAB_c04fc3cc;
        }
LAB_c04fc40c:
        if (-1 < (int)(param_5 << 0x14)) {
          piStack_40 = (int *)piVar2[0x15];
          piStack_44 = piVar2 + 0x14;
          piVar2[0x15] = (int)&piStack_44;
          *piStack_40 = (int)&piStack_44;
          uStack_3c = *(undefined4 *)(uStack_58 + 0xc);
          uStack_30 = uStack_54;
          piStack_2c = (int *)0xfffffff5;
          **(undefined4 **)(uStack_58 + 0xc) = 1;
          iStack_38 = iVar7;
          iStack_34 = param_4;
          schedule();
          uVar6 = uStack_60;
          if (piStack_2c == (int *)0xfffffff5) goto code_r0xc04fc44e;
          piVar9 = piStack_2c;
          goto LAB_c04fc3d2;
        }
        piVar9 = (int *)0xffffffd6;
        uVar6 = uStack_60;
      }
      else {
        piVar9 = (int *)0xffffffd5;
      }
      goto LAB_c04fc3cc;
    }
  }
  return piVar2;
code_r0xc04fc44e:
  piStack_44[1] = (int)piStack_40;
  *piStack_40 = (int)piStack_44;
  piStack_44 = (int *)&DAT_00000100;
  piStack_40 = (int *)&DAT_00000200;
  if (**(int **)(*(int *)(uStack_58 + 0xc) + 4) << 0x1f < 0) {
    piVar9 = (int *)0xfffffdfe;
LAB_c04fc3cc:
    wake_up_q(&uStack_4c);
LAB_c04fc3d2:
    if (piVar9 < (int *)0xfffff001) {
      piVar2 = (int *)(*param_6)(uStack_64,piVar9,uVar6);
      free_msg(piVar9);
      return piVar2;
    }
    return piVar9;
  }
  goto LAB_c04fc2fc;
}
