// 功能：semctl 无锁查询：处理 IPC_INFO/SEM_INFO/SEM_STAT/SEM_STAT_ANY，查找集合与权限，把 semid64_ds（含各 semval/sempid/sem_otime）复制回用户态，并统计 semusz/semmni 等全局信息。
// 名称：semctl_nolock
// 地址：0xc04fcab0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint semctl_nolock(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_2c;
  int iStack_24;

  switch(param_3) {
  case 2:
  case 0x12:
    __memzero(&uStack_58,0x40);
    if (param_3 == 0x12) {
      uVar5 = ipc_obtain_object_idr(param_1 + 4,param_2);
      if (uVar5 < 0xfffff001) {
        uVar4 = *(uint *)(uVar5 + 4);
        goto LAB_c04fcba0;
      }
    }
    else {
      uVar5 = ipc_obtain_object_check();
      if (uVar5 < 0xfffff001) {
        uVar4 = 0;
LAB_c04fcba0:
        iVar2 = ipcperms(param_1,uVar5,0x124);
        if (iVar2 != 0) {
          return 0xfffffff3;
        }
        kernel_to_ipc64_perm(uVar5,&uStack_58);
        iStack_24 = *(int *)(uVar5 + 0x48);
        iVar2 = *(int *)(uVar5 + 0x2c);
        iStack_34 = *(int *)(iVar2 + 0x18);
        if (1 < iStack_24) {
          iVar3 = iVar2 + -0x1c;
          do {
            piVar1 = (int *)(iVar2 + 0x34);
            iVar2 = iVar2 + 0x1c;
            if (iStack_34 < *piVar1) {
              iStack_34 = *piVar1;
            }
          } while (iStack_24 * 0x1c + iVar3 != iVar2);
        }
        uStack_2c = *(undefined4 *)(uVar5 + 0x28);
        iVar2 = copy_semid_to_user(param_5,&uStack_58,param_4);
        if (iVar2 != 0) {
          uVar4 = 0xfffffff2;
        }
        return uVar4;
      }
    }
    return uVar5;
  case 3:
  case 0x13:
    __memzero(&uStack_58,0x28);
    uStack_54 = *(undefined4 *)(param_1 + 0xa0);
    uStack_50 = *(undefined4 *)(param_1 + 0x98);
    uStack_48 = *(undefined4 *)(param_1 + 0x94);
    uStack_4c = 0x3d090000;
    uStack_58 = 0x3d090000;
    uStack_44 = *(undefined4 *)(param_1 + 0x9c);
    uStack_38 = 0x7fff;
    uStack_40 = 500;
    down_read(param_1 + 0xc);
    if (param_3 == 0x13) {
      uStack_3c = *(undefined4 *)(param_1 + 4);
      iStack_34 = *(undefined4 *)(param_1 + 0xa4);
    }
    else {
      iStack_34 = 0x7fff;
      uStack_3c = 0x14;
    }
    uVar5 = ipc_get_maxid(param_1 + 4);
    up_read(param_1 + 0xc);
    uVar4 = *(uint *)(((uint)&uStack_58 & 0xffffe000) + 8);
    if (param_5 < 0xffffffd8 && param_5 + 0x28 <= uVar4) {
      uVar4 = 0;
    }
    if ((uVar4 != 0) || (iVar2 = arm_copy_to_user(param_5,&uStack_58,0x28), iVar2 != 0)) {
      return 0xfffffff2;
    }
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    break;
  default:
    uVar5 = 0xffffffea;
  }
  return uVar5;
}
