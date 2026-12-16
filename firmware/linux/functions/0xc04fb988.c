// 功能：无锁消息控制（IPC_STAT/IPC_INFO/IPC_SET 等）：按命令读取队列状态、复制 ipc_perm/msqid64_ds 到用户态，或校验权限与上限后更新权限。
// 名称：msgctl_nolock
// 地址：0xc04fb988
// 组件：Linux
// 反编译器：Ghidra 12.2

uint msgctl_nolock(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_b0 [24];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined2 uStack_84;
  undefined2 uStack_82;
  undefined2 uStack_80;
  undefined2 uStack_7e;
  undefined2 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  switch(param_3) {
  case 2:
  case 0xb:
    break;
  case 3:
  case 0xc:
    if (param_5 == 0) {
      return 0xfffffff2;
    }
    __memzero(&uStack_78,0x20);
    uStack_70 = *(undefined4 *)(param_1 + 0xa8);
    uStack_6c = *(undefined4 *)(param_1 + 0xac);
    uStack_68 = *(undefined4 *)(param_1 + 0xb0);
    uStack_64 = 0x10;
    uStack_5c = 0xffff;
    down_read(param_1 + 0x3c);
    if (param_3 == 0xc) {
      uStack_74 = *(undefined4 *)(param_1 + 0xb8);
      uStack_78 = *(undefined4 *)(param_1 + 0x34);
      uStack_60 = *(undefined4 *)(param_1 + 0xb4);
    }
    else {
      uStack_74 = 0x4000;
      uStack_60 = 0x4000;
      uStack_78 = 0x7d000;
    }
    uVar1 = ipc_get_maxid(param_1 + 0x34);
    up_read(param_1 + 0x3c);
    uVar3 = *(uint *)(((uint)auStack_b0 & 0xffffe000) + 8);
    if (param_5 < 0xffffffe0 && param_5 + 0x20 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      return 0xfffffff2;
    }
    iVar2 = arm_copy_to_user(param_5,&uStack_78,0x20);
    if (iVar2 == 0) {
      return uVar1 & ~((int)uVar1 >> 0x1f);
    }
    return 0xfffffff2;
  default:
    return 0xffffffea;
  }
  if (param_5 == 0) {
    return 0xfffffff2;
  }
  __memzero(&uStack_78,0x58);
  if (param_3 == 0xb) {
    uVar1 = ipc_obtain_object_idr(param_1 + 0x34,param_2);
    if (uVar1 < 0xfffff001) {
      uVar3 = *(uint *)(uVar1 + 4);
      goto LAB_c04fba74;
    }
  }
  else {
    uVar1 = ipc_obtain_object_check();
    if (uVar1 < 0xfffff001) {
      uVar3 = 0;
LAB_c04fba74:
      iVar2 = ipcperms(param_1,uVar1,0x124);
      if (iVar2 != 0) {
        return 0xfffffff3;
      }
      kernel_to_ipc64_perm(uVar1,&uStack_78);
      uStack_54 = *(undefined4 *)(uVar1 + 0x28);
      uStack_4c = *(undefined4 *)(uVar1 + 0x2c);
      uStack_44 = *(undefined4 *)(uVar1 + 0x30);
      uStack_3c = *(uint *)(uVar1 + 0x34);
      uStack_38 = *(uint *)(uVar1 + 0x38);
      uStack_34 = *(uint *)(uVar1 + 0x3c);
      uStack_30 = *(undefined4 *)(uVar1 + 0x40);
      uStack_2c = *(undefined4 *)(uVar1 + 0x44);
      if (param_4 == 0) {
        __memzero(auStack_b0,0x38);
        ipc64_perm_to_ipc_perm(&uStack_78,auStack_b0);
        uStack_8c = uStack_3c;
        uVar1 = uStack_3c;
        if (0xfffe < uStack_3c) {
          uVar1 = 0xffff;
        }
        uStack_84 = (undefined2)uVar1;
        uStack_88 = uStack_34;
        uVar1 = uStack_34;
        if (0xfffe < uStack_34) {
          uVar1 = 0xffff;
        }
        uStack_80 = (undefined2)uVar1;
        uVar1 = uStack_38;
        if (0xfffe < uStack_38) {
          uVar1 = 0xffff;
        }
        uStack_82 = (undefined2)uVar1;
        uStack_7c = (undefined2)uStack_2c;
        uStack_98 = uStack_54;
        uStack_7e = (undefined2)uStack_30;
        uStack_94 = uStack_4c;
        uStack_90 = uStack_44;
        uVar1 = *(uint *)(((uint)auStack_b0 & 0xffffe000) + 8);
        if (param_5 < 0xffffffc8 && param_5 + 0x38 <= uVar1) {
          uVar1 = 0;
        }
        if (uVar1 != 0) {
          return 0xfffffff2;
        }
        iVar2 = arm_copy_to_user(param_5,auStack_b0,0x38);
      }
      else {
        if (param_4 != 0x100) {
          return 0xfffffff2;
        }
        uVar1 = *(uint *)(((uint)auStack_b0 & 0xffffe000) + 8);
        if (param_5 < 0xffffffa8 && param_5 + 0x58 <= uVar1) {
          uVar1 = 0;
        }
        if (uVar1 != 0) {
          return 0xfffffff2;
        }
        iVar2 = arm_copy_to_user(param_5,&uStack_78,0x58);
      }
      if (iVar2 == 0) {
        return uVar3;
      }
      return 0xfffffff2;
    }
  }
  return uVar1;
}
