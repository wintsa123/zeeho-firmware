// 功能：msgctl 加锁路径：对 msg_ids 加写锁后按 id 获取队列并核对权限/序列号，执行 IPC_RMID 删除队列（唤醒收发等待者、freeque）或 IPC_SET 更新权限字段，必要时从用户态拷贝 msqid64_ds。
// 名称：msgctl_down
// 地址：0xc04fbcf0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint msgctl_down(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  bool bVar11;
  uint *puStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint *puStack_b4;
  undefined2 uStack_ac;
  uint uStack_90;
  ushort uStack_88;
  uint auStack_80 [5];
  undefined2 uStack_6c;
  uint uStack_3c;
  uint uStack_28;

  if (param_3 == 1) {
    if (param_5 == 0) {
      uVar6 = *(uint *)(((uint)&puStack_c0 & 0xffffe000) + 8);
      if (param_4 < 0xffffffc8 && param_4 + 0x38 <= uVar6) {
        uVar6 = 0;
      }
      if (uVar6 != 0) {
        puVar10 = &uStack_b8;
        iVar3 = 0x38;
LAB_c04fbdb8:
        __memzero(puVar10,iVar3);
        return 0xfffffff2;
      }
      iVar3 = arm_copy_from_user(&uStack_b8,param_4,0x38);
      puVar10 = (uint *)((int)auStack_80 - iVar3);
      if (iVar3 != 0) goto LAB_c04fbdb8;
      auStack_80[1] = (uint)puStack_b4 & 0xffff;
      auStack_80[2] = (uint)puStack_b4 >> 0x10;
      uStack_3c = (uint)uStack_88;
      uStack_6c = uStack_ac;
      if (uStack_3c == 0) {
        uStack_3c = uStack_90;
      }
    }
    else {
      if (param_5 != 0x100) {
        return 0xfffffff2;
      }
      puVar10 = auStack_80;
      uVar6 = *(uint *)(((uint)&puStack_c0 & 0xffffe000) + 8);
      if (param_4 < 0xffffffa8 && param_4 + 0x58 <= uVar6) {
        uVar6 = 0;
      }
      if (uVar6 != 0) {
        iVar3 = 0x58;
        goto LAB_c04fbdb8;
      }
      iVar3 = arm_copy_from_user(puVar10,param_4,0x58);
      if (iVar3 != 0) {
        puVar10 = (uint *)((int)puVar10 + (0x58 - iVar3));
        goto LAB_c04fbdb8;
      }
    }
  }
  down_write(param_1 + 0x3c);
  uStack_bc = uStack_3c;
  puStack_c0 = auStack_80;
  uVar4 = ipcctl_pre_down_nolock(param_1,param_1 + 0x34,param_2,param_3);
  uVar6 = uVar4;
  if (uVar4 < 0xfffff001) {
    if (param_3 == 0) {
      uStack_b8 = 1;
      piVar8 = *(int **)(uVar4 + 0x50);
      puStack_b4 = &uStack_b8;
      piVar9 = (int *)*piVar8;
      while ((int *)(uVar4 + 0x50) != piVar8) {
        wake_q_add(&uStack_b8,piVar8[2]);
        piVar8[6] = 0xffffffd5;
        piVar8 = piVar9;
        piVar9 = (int *)*piVar9;
      }
      puVar1 = *(undefined4 **)(uVar4 + 0x58);
      puVar2 = (undefined4 *)**(undefined4 **)(uVar4 + 0x58);
      while (puVar1 != (undefined4 *)(uVar4 + 0x58)) {
        *puVar1 = 0;
        wake_q_add(&uStack_b8,puVar1[2]);
        puVar1 = puVar2;
        puVar2 = (undefined4 *)*puVar2;
      }
      ipc_rmid(param_1 + 0x34,uVar4);
      wake_up_q(&uStack_b8);
      piVar8 = (int *)(uVar4 + 0x48);
      piVar9 = *(int **)*piVar8;
      if (piVar8 != (int *)*piVar8) {
        piVar7 = (int *)(param_1 + 0xb8);
        do {
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            bVar11 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar11);
          *piVar7 = *piVar7 + -1;
          free_msg();
          bVar11 = piVar8 != piVar9;
          piVar9 = (int *)*piVar9;
        } while (bVar11);
      }
      piVar8 = (int *)(param_1 + 0xb4);
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = *piVar8 - *(int *)(uVar4 + 0x34);
      ipc_rcu_putref(uVar4,0xc04fb905);
      uVar6 = 0;
    }
    else if (param_3 == 1) {
      uStack_b8 = param_3;
      puStack_b4 = &uStack_b8;
      if (*(uint *)(param_1 + 0xac) < uStack_3c) {
        uVar6 = 0xffffffff;
        iVar3 = capable(0x18);
        if (iVar3 == 0) goto LAB_c04fbd7c;
      }
      uVar6 = ipc_update_perm(auStack_80,uVar4);
      if (uVar6 == 0) {
        *(uint *)(uVar4 + 0x3c) = uStack_3c;
        uVar5 = get_seconds();
        *(undefined4 *)(uVar4 + 0x30) = uVar5;
        piVar8 = *(int **)(uVar4 + 0x50);
        piVar9 = (int *)*piVar8;
        while ((int *)(uVar4 + 0x50) != piVar8) {
          wake_q_add(&uStack_b8,piVar8[2]);
          piVar8[6] = 0xfffffff5;
          piVar8 = piVar9;
          piVar9 = (int *)*piVar9;
        }
        ss_wakeup_constprop_0(uVar4,&uStack_b8);
        wake_up_q(&uStack_b8);
      }
    }
    else {
      uVar6 = 0xffffffea;
    }
  }
LAB_c04fbd7c:
  up_write(param_1 + 0x3c);
  return uVar6;
}
