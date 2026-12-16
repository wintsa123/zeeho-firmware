// 功能：shmctl 加锁路径：写锁下获取段并核对权限；IPC_RMID 调用 shm_destroy 销毁段，IPC_SET 更新权限/时间，IPC_STAT 把 shmid64_ds 复制到用户态。
// 名称：shmctl_down
// 地址：0xc04fe570
// 组件：Linux
// 反编译器：Ghidra 12.2

uint shmctl_down(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_9c [4];
  ushort uStack_98;
  ushort uStack_96;
  undefined2 uStack_90;
  undefined1 auStack_6c [4];
  uint uStack_68;
  uint uStack_64;
  undefined2 uStack_58;
  undefined1 auStack_56 [62];

  if (param_3 != 1) {
LAB_c04fe5be:
    down_write(param_1 + 0x6c);
    uStack_a4 = 0;
    puStack_a8 = auStack_6c;
    uVar2 = ipcctl_pre_down_nolock(param_1,param_1 + 100,param_2,param_3);
    uVar4 = uVar2;
    if (uVar2 < 0xfffff001) {
      if (param_3 == 0) {
        uVar4 = 0;
        if (*(int *)(uVar2 + 0x2c) == 0) {
          shm_destroy(param_1,uVar2);
        }
        else {
          *(undefined4 *)(uVar2 + 8) = 0;
          *(ushort *)(uVar2 + 0x1c) = *(ushort *)(uVar2 + 0x1c) | 0x200;
        }
      }
      else if (param_3 == 1) {
        uVar4 = ipc_update_perm(auStack_6c,uVar2);
        if (uVar4 == 0) {
          uVar3 = get_seconds();
          *(undefined4 *)(uVar2 + 0x3c) = uVar3;
        }
      }
      else {
        uVar4 = 0xffffffea;
      }
    }
    up_write(param_1 + 0x6c);
    return uVar4;
  }
  if (param_5 == 0) {
    uVar4 = *(uint *)(((uint)&puStack_a8 & 0xffffe000) + 8);
    if (param_4 < 0xffffffd0 && param_4 + 0x30 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar1 = arm_copy_from_user(auStack_9c,param_4,0x30);
      puVar5 = auStack_6c + -iVar1;
      if (iVar1 == 0) {
        uStack_68 = (uint)uStack_98;
        uStack_64 = (uint)uStack_96;
        uStack_58 = uStack_90;
        goto LAB_c04fe5be;
      }
    }
    else {
      puVar5 = auStack_9c;
      iVar1 = 0x30;
    }
  }
  else {
    if (param_5 != 0x100) {
      return 0xfffffff2;
    }
    puVar5 = auStack_6c;
    uVar4 = *(uint *)(((uint)&puStack_a8 & 0xffffe000) + 8);
    if (param_4 < 0xffffffac && param_4 + 0x54 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar1 = arm_copy_from_user(puVar5,param_4,0x54);
      if (iVar1 == 0) goto LAB_c04fe5be;
      puVar5 = puVar5 + (0x54 - iVar1);
    }
    else {
      iVar1 = 0x54;
    }
  }
  __memzero(puVar5,iVar1);
  return 0xfffffff2;
}
