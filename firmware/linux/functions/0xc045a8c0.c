// 功能：cgroup.procs/tasks 的 seq_file start 回调：按 pid namespace 定位 cgroup，遍历任务收集 pid 到 pidlist 数组（必要时调整数组大小并排序），返回对应位置的 pid。
// 名称：cgroup_pidlist_start
// 地址：0xc045a8c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cgroup_pidlist_start(int param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 auStack_60 [2];
  int iStack_58;
  int iStack_54;
  undefined1 auStack_50 [44];

  piVar11 = *(int **)(param_1 + 0x48);
  iVar5 = *(int *)(*piVar11 + 0x40);
  iVar2 = *(int *)(iVar5 + 0x50);
  piVar7 = *(int **)(*(int *)(*piVar11 + 8) + 0x40);
  if (iVar2 != 0) {
    piVar7 = (int *)piVar7[*(int *)(iVar2 + 0x44) + 0x23];
  }
  iVar2 = *piVar7;
  iVar5 = *(int *)(iVar5 + 0x40);
  uVar9 = *param_2;
  mutex_lock(iVar2 + 0xf4);
  if (piVar11[2] != 0) {
    piVar7 = (int *)cgroup_pidlist_find(iVar2,iVar5);
    piVar11[2] = (int)piVar7;
    if (piVar7 != (int *)0x0) goto joined_r0xc045a908;
  }
  disableIRQinterrupts();
  piVar7 = (int *)(iVar2 + 0xac);
  piVar6 = (int *)*piVar7;
  if (piVar7 == piVar6) {
    enableIRQinterrupts();
    uVar10 = 0;
    iVar12 = 0;
  }
  else {
    iVar12 = 0;
    do {
      piVar1 = piVar6 + -1;
      piVar6 = (int *)*piVar6;
      iVar12 = iVar12 + *(int *)*piVar1;
    } while (piVar7 != piVar6);
    uVar10 = iVar12 * 4;
    enableIRQinterrupts();
    if (0x2000 < uVar10) {
      iStack_58 = vmalloc();
      goto LAB_c045a9c8;
    }
  }
  iStack_58 = __kmalloc(uVar10,0x24000c0);
LAB_c045a9c8:
  if (iStack_58 == 0) {
    return -0xc;
  }
  css_task_iter_start(iVar2,auStack_50);
  iVar13 = 0;
  iStack_54 = iStack_58 + -4;
  do {
    do {
      iVar8 = css_task_iter_next(auStack_50);
      uVar3 = 4;
      if (iVar8 == 0 || iVar13 == iVar12) {
        css_task_iter_end(auStack_50);
        if (*(undefined1 **)(iVar2 + 0xa8) == &DAT_c0841108) {
          uVar3 = 0xc0456245;
        }
        else {
          uVar3 = 0xc045623d;
        }
        auStack_60[0] = 0;
        sort(iStack_58,iVar13,4,uVar3);
        if ((iVar5 != 0) || (iVar13 < 2)) goto LAB_c045aa52;
        iVar8 = 1;
        iVar12 = 1;
        goto LAB_c045aab2;
      }
      if (iVar5 != 0) {
        uVar3 = 0;
      }
      iVar8 = __task_pid_nr_ns(iVar8,uVar3,0);
    } while (iVar8 < 1);
    iVar13 = iVar13 + 1;
    *(int *)(iStack_54 + iVar13 * 4) = iVar8;
  } while( true );
LAB_c045aab2:
  do {
    piVar7 = (int *)(iStack_58 + (iVar8 + 0x3fffffff) * 4);
    while( true ) {
      iVar4 = piVar7[1];
      iVar8 = iVar8 + 1;
      if (iVar4 != *piVar7) break;
      piVar7 = piVar7 + 1;
      if (iVar13 == iVar8) goto LAB_c045aada;
    }
    *(int *)(iStack_58 + iVar12 * 4) = iVar4;
    iVar12 = iVar12 + 1;
  } while (iVar8 < iVar13);
LAB_c045aada:
  iVar13 = iVar12;
LAB_c045aa52:
  piVar7 = (int *)cgroup_pidlist_find(iVar2,iVar5);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
    if (piVar7 == (int *)0x0) {
      kvfree(iStack_58);
      return -0xc;
    }
    piVar7[7] = -0x20;
    piVar7[8] = (int)(piVar7 + 8);
    piVar7[10] = -0x3fba8c27;
    piVar7[9] = (int)(piVar7 + 8);
    init_timer_key(piVar7 + 0xb,0x200000,0);
    piVar7[0xe] = -0x3fbd387f;
    piVar7[0xf] = (int)(piVar7 + 7);
    *piVar7 = iVar5;
    iVar5 = task_active_pid_ns(*(undefined4 *)(((uint)auStack_60 & 0xffffe000) + 0xc));
    piVar7[6] = iVar2;
    piVar7[1] = iVar5;
    iVar5 = *(int *)(iVar2 + 0xec);
    *(int **)(iVar5 + 4) = piVar7 + 4;
    piVar7[4] = iVar5;
    piVar7[5] = iVar2 + 0xec;
    *(int **)(iVar2 + 0xec) = piVar7 + 4;
  }
  kvfree(piVar7[2]);
  piVar7[2] = iStack_58;
  piVar7[3] = iVar13;
  piVar11[2] = (int)piVar7;
joined_r0xc045a908:
  if (uVar9 == 0) {
    iVar12 = piVar7[3];
    iVar8 = 0;
  }
  else {
    iVar12 = piVar7[3];
    iVar13 = 0;
    iVar5 = iVar12;
    while( true ) {
      iVar8 = iVar13;
      if (iVar5 <= iVar13) break;
      iVar8 = (iVar5 + iVar13) / 2;
      uVar10 = *(uint *)(piVar7[2] + iVar8 * 4);
      if (*(undefined1 **)(iVar2 + 0xa8) == &DAT_c0841108) {
        uVar10 = uVar10 >> 1 & 0x55555555 | (uVar10 & 0x55555555) << 1;
      }
      if (uVar9 == uVar10) break;
      if ((int)uVar9 < (int)uVar10) {
        iVar5 = iVar8;
      }
      else {
        iVar13 = iVar8 + 1;
      }
    }
  }
  if (iVar12 <= iVar8) {
    return 0;
  }
  iVar5 = piVar7[2];
  uVar9 = *(uint *)(iVar5 + iVar8 * 4);
  if (*(undefined1 **)(iVar2 + 0xa8) == &DAT_c0841108) {
    uVar9 = uVar9 >> 1 & 0x55555555 | (uVar9 & 0x55555555) << 1;
  }
  *param_2 = uVar9;
  param_2[1] = (int)uVar9 >> 0x1f;
  return iVar5 + iVar8 * 4;
}
