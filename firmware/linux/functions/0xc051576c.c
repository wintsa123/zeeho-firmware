// 功能：把扩展认证请求从用户态装入内核：解析 44 字节描述、按会话号取上下文并校验认证/关联长度，补全 IV 与输出偏移、按块大小对齐计数，并复制用户附加数据，完成后解锁会话。
// 名称：kcaop_from_user
// 地址：0xc051576c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 kcaop_from_user(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;

  uVar3 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
  if (param_3 < 0xffffffd4 && param_3 + 0x2c <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    iVar1 = 0x2c;
    puVar5 = param_1;
LAB_c05158a4:
    __memzero(puVar5,iVar1);
    if (_DAT_c0847ac0 < 1) {
      return 0xfffffff2;
    }
    iVar1 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
    uStack_30 = 0x118;
    printk(&DAT_c075f9a0,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"kcaop_from_user");
    return 0xfffffff2;
  }
  iVar1 = arm_copy_from_user(param_1,param_3,0x2c);
  puVar5 = (undefined4 *)((int)param_1 + (0x2c - iVar1));
  if (iVar1 != 0) goto LAB_c05158a4;
  iVar1 = crypto_get_session_by_sid(param_2,*param_1);
  if (iVar1 == 0) {
    if (_DAT_c0847ac0 < 1) {
      return 0xffffffea;
    }
    uStack_2c = *param_1;
    iVar1 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
    uStack_30 = 0xdc;
    printk(&DAT_c075ef70,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"fill_kcaop_from_caop");
    return 0xffffffea;
  }
  if (((*(ushort *)((int)param_1 + 6) & 0x30) != 0) && (param_1[5] != param_1[6])) {
    if (_DAT_c0847ac0 < 1) {
      uVar6 = 0xffffffea;
    }
    else {
      iVar2 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
      uStack_30 = 0xe2;
      uVar6 = 0xffffffea;
      printk(&DAT_c075f9e0,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"fill_kcaop_from_caop");
    }
    goto LAB_c05157e0;
  }
  if (param_1[8] == 0) {
    if (*(int *)(iVar1 + 0x5c) == 0) {
      uVar6 = 0;
      if ((*(int *)(iVar1 + 0x14) != 0) && (*(int *)(iVar1 + 0x1c) != 0)) {
        uVar6 = **(undefined4 **)(iVar1 + 0x34);
      }
    }
    else {
      uVar6 = *(undefined4 *)(iVar1 + 0x60);
    }
    param_1[8] = uVar6;
  }
  uVar3 = param_1[9];
  if (uVar3 == 0) {
    iVar2 = param_1[2];
    param_1[0xc] = 0;
    if (*(short *)(param_1 + 1) == 1) {
      param_1[0xb] = iVar2;
      iVar2 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
      param_1[0x11] = iVar2;
      param_1[0x12] = *(undefined4 *)(iVar2 + 0x178);
      uVar6 = 0;
      goto LAB_c05157e0;
    }
    uVar7 = 0;
LAB_c051581e:
    iVar2 = iVar2 + param_1[8];
    if ((int)((uint)*(ushort *)((int)param_1 + 6) << 0x1b) < 0) {
      iVar8 = *(int *)(iVar1 + 0x18);
      __aeabi_idivmod(iVar2,iVar8);
      iVar2 = (iVar2 + iVar8) - extraout_r1;
    }
    param_1[0xb] = iVar2;
    iVar2 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
    param_1[0x11] = iVar2;
    param_1[0x12] = *(undefined4 *)(iVar2 + 0x178);
    if (uVar3 != 0) goto LAB_c051584e;
  }
  else {
    uVar7 = *(uint *)(iVar1 + 0x24);
    iVar2 = param_1[2];
    param_1[0xc] = uVar7;
    if (*(short *)(param_1 + 1) != 1) goto LAB_c051581e;
    param_1[0xb] = iVar2;
    iVar2 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
    param_1[0x11] = iVar2;
    param_1[0x12] = *(undefined4 *)(iVar2 + 0x178);
LAB_c051584e:
    uVar4 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
    if (!CARRY4(uVar3,uVar7) && uVar3 + uVar7 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      uVar3 = arm_copy_from_user(param_1 + 0xd,uVar3,uVar7);
    }
    else {
      uVar3 = uVar7;
    }
    if (uVar3 != 0) {
      __memzero((uVar7 - uVar3) + (int)(param_1 + 0xd),uVar3);
      if (_DAT_c0847ac0 < 1) {
        uVar6 = 0xfffffff2;
      }
      else {
        uStack_24 = param_1[9];
        uStack_2c = param_1[0xc];
        iVar2 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
        uVar6 = 0xfffffff2;
        uStack_30 = 0xf3;
        uStack_28 = uVar3;
        printk(&DAT_c075efa8,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"fill_kcaop_from_caop");
      }
      goto LAB_c05157e0;
    }
  }
  uVar6 = 0;
LAB_c05157e0:
  mutex_unlock(iVar1 + 8);
  return uVar6;
}
