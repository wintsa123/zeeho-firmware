// 功能：释放 css_set 引用：计数归零时逐项递减关联 css 引用、从 cgroup 摘除 css_set 链接并释放该 css_set 结构。
// 名称：put_css_set_locked
// 地址：0xc0457744
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045780c) */

void put_css_set_locked(int *param_1)

{
  bool bVar1;
  int *extraout_r1;
  int *extraout_r1_00;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  byte in_Q;
  uint in_cpsr;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar3 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return;
  }
  piVar5 = param_1;
  piVar2 = param_1 + 10;
  do {
    iVar3 = piVar5[0x18];
    piVar4 = (int *)piVar5[0x19];
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    piVar5[0x18] = 0x100;
    piVar5[0x19] = 0x200;
    piVar4 = piVar2 + 1;
    iVar3 = *piVar2;
    if (-1 < *(int *)(iVar3 + 0x3c) << 0x1f) {
      piVar2 = *(int **)(iVar3 + 0xc);
      if (((uint)piVar2 & 3) == 0) {
        disableIRQinterrupts();
        *piVar2 = *piVar2 + -1;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        in_cpsr = in_cpsr & 0xffffff00;
      }
      else {
        piVar2 = (int *)(iVar3 + 8);
        HintPreloadData(piVar2);
        do {
          ExclusiveAccess(piVar2);
          iVar7 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar7 + -1;
        if (iVar7 + -1 == 0) {
          (**(code **)(iVar3 + 0x10))();
        }
      }
    }
    piVar5 = piVar5 + 2;
    piVar2 = piVar4;
  } while (param_1 + 0x11 != piVar4);
  piVar5 = (int *)param_1[2];
  if (piVar5 != (int *)0x0) {
    iVar3 = param_1[1];
    *piVar5 = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 4) = piVar5;
    }
    param_1[1] = 0;
    param_1[2] = 0;
  }
  piVar5 = (int *)param_1[7];
  DAT_c08175f0 = DAT_c08175f0 + -1;
  piVar2 = piVar5;
  piVar4 = (int *)*piVar5;
  while (param_1 + 7 != piVar2) {
    iVar3 = piVar2[-2];
    piVar6 = (int *)piVar2[-1];
    *(int **)(iVar3 + 4) = piVar6;
    *piVar6 = iVar3;
    iVar3 = *piVar2;
    piVar6 = (int *)piVar2[1];
    piVar2[-2] = 0x100;
    piVar2[-1] = 0x200;
    *(int **)(iVar3 + 4) = piVar6;
    *piVar6 = iVar3;
    iVar3 = piVar2[-4];
    *piVar2 = 0x100;
    piVar2[1] = 0x200;
    if ((*(int *)(iVar3 + 0x24) != 0) && (-1 < *(int *)(iVar3 + 0x3c) << 0x1f)) {
      piVar6 = *(int **)(iVar3 + 0xc);
      if (((uint)piVar6 & 3) == 0) {
        piVar5 = (int *)((uint)(byte)((((uint)piVar6 & 4) != 0) << 2 | 8U | in_Q) << 0x1b);
        disableIRQinterrupts();
        *piVar6 = *piVar6 + -1;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        in_cpsr = in_cpsr & 0xffffff00;
      }
      else {
        piVar5 = (int *)(iVar3 + 8);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar7 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar7 + -1;
        piVar5 = (int *)0x0;
        if (iVar7 + -1 == 0) {
          (**(code **)(iVar3 + 0x10))();
          piVar5 = extraout_r1_00;
        }
      }
    }
    kfree(piVar2 + -4,piVar5);
    piVar5 = extraout_r1;
    piVar2 = piVar4;
    piVar4 = (int *)*piVar4;
  }
  call_rcu_sched(param_1 + 0x29,0xa4);
  return;
}
