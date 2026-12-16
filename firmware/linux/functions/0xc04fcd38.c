// 功能：semctl 加锁路径：写锁下获取集合并核对权限；IPC_RMID 时遍历 pending 队列唤醒等待者并 call_rcu 释放，IPC_SET 时更新权限并切换普通/复杂模式，IPC_STAT 时复制 semid64_ds。
// 名称：semctl_down
// 地址：0xc04fcd38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint semctl_down(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 ******ppppppuVar5;
  undefined4 *******pppppppuVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *******pppppppuVar12;
  undefined4 *******pppppppuVar13;
  undefined4 *******pppppppuVar14;
  int iVar15;
  undefined4 ******ppppppuStack_a8;
  undefined4 uStack_a4;
  undefined4 ******ppppppuStack_a0;
  int iStack_9c;
  undefined4 *******pppppppuStack_94;
  undefined4 *******pppppppuStack_90;
  undefined2 uStack_88;
  undefined4 ******ppppppuStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined2 uStack_54;
  undefined4 ******ppppppuStack_28;

  if (param_3 == 1) {
    if (param_4 == 0) {
      uVar10 = *(uint *)(((uint)&ppppppuStack_a8 & 0xffffe000) + 8);
      if (param_5 < 0xffffffd4 && param_5 + 0x2c <= uVar10) {
        uVar10 = 0;
      }
      if (uVar10 == 0) {
        iVar2 = arm_copy_from_user(&pppppppuStack_94,param_5,0x2c);
        pppppppuVar14 = (undefined4 *******)((int)&ppppppuStack_68 - iVar2);
        if (iVar2 == 0) {
          uStack_64 = (uint)pppppppuStack_90 & 0xffff;
          uStack_60 = (uint)pppppppuStack_90 >> 0x10;
          uStack_54 = uStack_88;
          goto LAB_c04fcd86;
        }
      }
      else {
        pppppppuVar14 = &pppppppuStack_94;
        iVar2 = 0x2c;
      }
    }
    else {
      if (param_4 != 0x100) {
        return 0xfffffff2;
      }
      pppppppuVar14 = &ppppppuStack_68;
      uVar10 = *(uint *)(((uint)&ppppppuStack_a8 & 0xffffe000) + 8);
      if (param_5 < 0xffffffc0 && param_5 + 0x40 <= uVar10) {
        uVar10 = 0;
      }
      if (uVar10 == 0) {
        iVar2 = arm_copy_from_user(pppppppuVar14,param_5,0x40);
        if (iVar2 == 0) goto LAB_c04fcd86;
        pppppppuVar14 = (undefined4 *******)((int)pppppppuVar14 + (0x40 - iVar2));
      }
      else {
        iVar2 = 0x40;
      }
    }
    __memzero(pppppppuVar14,iVar2);
    return 0xfffffff2;
  }
LAB_c04fcd86:
  down_write(param_1 + 0xc);
  iStack_9c = param_1 + 4;
  uStack_a4 = 0;
  ppppppuStack_a8 = &ppppppuStack_68;
  uVar3 = ipcctl_pre_down_nolock(param_1,iStack_9c,param_2,param_3);
  uVar10 = uVar3;
  if (uVar3 < 0xfffff001) {
    if (param_3 == 0) {
      if (*(char *)(uVar3 + 0x50) == '\0') {
        complexmode_enter_part_0();
      }
      puVar7 = *(undefined4 **)(uVar3 + 0x40);
      puVar1 = (undefined4 *)*puVar7;
      while ((undefined4 *)(uVar3 + 0x40) != puVar7) {
        puVar8 = (undefined4 *)puVar7[1];
        puVar1[1] = puVar8;
        *puVar8 = puVar1;
        *puVar7 = 0x100;
        puVar7[1] = 0x200;
        iVar2 = puVar7[-5];
        piVar11 = (int *)puVar7[-4];
        puVar7[2] = 0xffffffff;
        *(int **)(iVar2 + 4) = piVar11;
        *piVar11 = iVar2;
        puVar7[-4] = 0x200;
        call_rcu_sched(puVar7 + -3);
        puVar7 = puVar1;
        puVar1 = (undefined4 *)*puVar1;
      }
      pppppppuVar14 = (undefined4 *******)(uVar3 + 0x38);
      pppppppuVar12 = (undefined4 *******)*pppppppuVar14;
      pppppppuStack_94 = &pppppppuStack_94;
      pppppppuStack_90 = &pppppppuStack_94;
      if (pppppppuVar14 != pppppppuVar12) {
        pppppppuVar6 = (undefined4 *******)*pppppppuVar12;
        while( true ) {
          ppppppuVar5 = pppppppuVar12[1];
          pppppppuVar6[1] = ppppppuVar5;
          *ppppppuVar5 = pppppppuVar6;
          *pppppppuVar12 = (undefined4 ******)0x100;
          pppppppuVar12[1] = (undefined4 ******)0x200;
          if (1 < (int)pppppppuVar12[8]) {
            *(int *)(uVar3 + 0x4c) = *(int *)(uVar3 + 0x4c) + -1;
          }
          pppppppuVar12[4] = (undefined4 ******)0xffffffd5;
          pppppppuVar12[5] = (undefined4 ******)0x1;
          *pppppppuVar12 = &pppppppuStack_94;
          pppppppuVar12[1] = pppppppuStack_90;
          *pppppppuStack_90 = pppppppuVar12;
          pppppppuStack_90 = pppppppuVar12;
          if (pppppppuVar6 == pppppppuVar14) break;
          pppppppuVar12 = pppppppuVar6;
          pppppppuVar6 = (undefined4 *******)*pppppppuVar6;
        }
      }
      pppppppuVar14 = (undefined4 *******)(uVar3 + 0x30);
      pppppppuVar12 = (undefined4 *******)*pppppppuVar14;
      if (pppppppuVar14 != pppppppuVar12) {
        pppppppuVar6 = (undefined4 *******)*pppppppuVar12;
        while( true ) {
          ppppppuVar5 = pppppppuVar12[1];
          pppppppuVar6[1] = ppppppuVar5;
          *ppppppuVar5 = pppppppuVar6;
          *pppppppuVar12 = (undefined4 ******)0x100;
          pppppppuVar12[1] = (undefined4 ******)0x200;
          if (1 < (int)pppppppuVar12[8]) {
            *(int *)(uVar3 + 0x4c) = *(int *)(uVar3 + 0x4c) + -1;
          }
          pppppppuVar12[4] = (undefined4 ******)0xffffffd5;
          pppppppuVar12[5] = (undefined4 ******)0x1;
          *pppppppuVar12 = &pppppppuStack_94;
          pppppppuVar12[1] = pppppppuStack_90;
          *pppppppuStack_90 = pppppppuVar12;
          pppppppuStack_90 = pppppppuVar12;
          if (pppppppuVar6 == pppppppuVar14) break;
          pppppppuVar12 = pppppppuVar6;
          pppppppuVar6 = (undefined4 *******)*pppppppuVar6;
        }
      }
      if (0 < *(int *)(uVar3 + 0x48)) {
        iVar15 = 0;
        iVar2 = iVar15;
        do {
          iVar9 = *(int *)(uVar3 + 0x2c) + iVar15;
          pppppppuVar14 = (undefined4 *******)(iVar9 + 0x10);
          pppppppuVar12 = (undefined4 *******)*pppppppuVar14;
          pppppppuVar6 = (undefined4 *******)*pppppppuVar12;
          if (pppppppuVar12 != pppppppuVar14) {
            while( true ) {
              ppppppuVar5 = pppppppuVar12[1];
              pppppppuVar6[1] = ppppppuVar5;
              *ppppppuVar5 = pppppppuVar6;
              ppppppuStack_a0 = pppppppuVar12[8];
              *pppppppuVar12 = (undefined4 ******)0x100;
              pppppppuVar12[1] = (undefined4 ******)0x200;
              if (1 < (int)ppppppuStack_a0) {
                *(int *)(uVar3 + 0x4c) = *(int *)(uVar3 + 0x4c) + -1;
              }
              pppppppuVar12[5] = (undefined4 ******)0x1;
              pppppppuVar12[4] = (undefined4 ******)0xffffffd5;
              *pppppppuVar12 = &pppppppuStack_94;
              pppppppuVar12[1] = pppppppuStack_90;
              *pppppppuStack_90 = pppppppuVar12;
              pppppppuStack_90 = pppppppuVar12;
              if (pppppppuVar6 == pppppppuVar14) break;
              pppppppuVar12 = pppppppuVar6;
              pppppppuVar6 = (undefined4 *******)*pppppppuVar6;
            }
          }
          pppppppuVar14 = (undefined4 *******)(iVar9 + 8);
          pppppppuVar13 = (undefined4 *******)*pppppppuVar14;
          pppppppuVar12 = (undefined4 *******)*pppppppuVar13;
          pppppppuVar6 = pppppppuStack_90;
          while (pppppppuStack_90 = pppppppuVar13, pppppppuStack_90 != pppppppuVar14) {
            ppppppuVar5 = pppppppuStack_90[1];
            pppppppuVar12[1] = ppppppuVar5;
            *ppppppuVar5 = pppppppuVar12;
            ppppppuStack_a0 = pppppppuStack_90[8];
            *pppppppuStack_90 = (undefined4 ******)0x100;
            pppppppuStack_90[1] = (undefined4 ******)0x200;
            if (1 < (int)ppppppuStack_a0) {
              *(int *)(uVar3 + 0x4c) = *(int *)(uVar3 + 0x4c) + -1;
            }
            pppppppuStack_90[4] = (undefined4 ******)0xffffffd5;
            pppppppuStack_90[5] = (undefined4 ******)0x1;
            *pppppppuStack_90 = &pppppppuStack_94;
            pppppppuStack_90[1] = pppppppuVar6;
            *pppppppuVar6 = pppppppuStack_90;
            pppppppuVar13 = pppppppuVar12;
            pppppppuVar12 = (undefined4 *******)*pppppppuVar12;
            pppppppuVar6 = pppppppuStack_90;
          }
          iVar2 = iVar2 + 1;
          iVar15 = iVar15 + 0x1c;
          pppppppuStack_90 = pppppppuVar6;
        } while (iVar2 < *(int *)(uVar3 + 0x48));
      }
      ipc_rmid(iStack_9c,uVar3);
      unmerge_queues(uVar3);
      if (*(int *)(uVar3 + 0x4c) == 0) {
        *(undefined1 *)(uVar3 + 0x50) = 0;
      }
      wake_up_sem_queue_do(&pppppppuStack_94);
      *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) - *(int *)(uVar3 + 0x48);
      ipc_rcu_putref(uVar3,0xc04fc921);
      uVar10 = 0;
    }
    else if (param_3 == 1) {
      if (*(char *)(uVar3 + 0x50) == '\0') {
        complexmode_enter_part_0();
      }
      uVar10 = ipc_update_perm(&ppppppuStack_68,uVar3);
      if (uVar10 == 0) {
        uVar4 = get_seconds();
        *(undefined4 *)(uVar3 + 0x28) = uVar4;
        unmerge_queues(uVar3);
        iVar2 = *(int *)(uVar3 + 0x4c);
      }
      else {
        unmerge_queues(uVar3);
        iVar2 = *(int *)(uVar3 + 0x4c);
      }
      if (iVar2 == 0) {
        *(undefined1 *)(uVar3 + 0x50) = 0;
      }
    }
    else {
      uVar10 = 0xffffffea;
    }
  }
  up_write(param_1 + 0xc);
  return uVar10;
}
