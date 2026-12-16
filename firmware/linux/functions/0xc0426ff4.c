// 功能：复制 siginfo_to_user。
// 名称：copy_siginfo_to_user
// 地址：0xc0426ff4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint copy_siginfo_to_user(uint param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  undefined8 uVar6;
  undefined1 auStack_98 [128];

  uVar3 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
  uVar5 = uVar3;
  if (param_1 < 0xffffff80 && param_1 + 0x80 <= uVar3) {
    uVar5 = 0;
  }
  if (uVar5 != 0) {
    return 0xfffffff2;
  }
  uVar5 = param_2[2];
  if ((int)uVar5 < 0) {
    iVar2 = arm_copy_to_user(param_1,param_2,0x80);
    if (iVar2 == 0) {
      return 0;
    }
    return 0xfffffff2;
  }
  uVar3 = __put_user_4(param_1,uVar3 - 1,*param_2);
  uVar6 = __put_user_4(param_1 + 4,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1,
                       param_2[1]);
  uVar1 = __put_user_4(param_1 + 8,(int)((ulonglong)uVar6 >> 0x20),(int)(short)uVar5);
  uVar1 = uVar1 | (uint)uVar6 | uVar3;
  uVar3 = uVar5 & 0xffff0000;
  if (uVar3 == 0x30000) {
    uVar3 = __put_user_4(param_1 + 0xc,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1,
                         param_2[3]);
    uVar1 = uVar1 | uVar3;
    if (*param_2 == 7) {
      if (uVar5 - 0x30004 < 2) {
        uVar5 = __put_user_2(param_1 + 0x10,
                             *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1,
                             (short)param_2[4]);
        return uVar1 | uVar5;
      }
      return uVar1;
    }
    if (*param_2 != 0xb) {
      return uVar1;
    }
    if (uVar5 == 0x30003) {
      uVar6 = __put_user_4(param_1 + 0x14,
                           *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1,param_2[5]);
      uVar3 = __put_user_4(param_1 + 0x18,(int)((ulonglong)uVar6 >> 0x20),param_2[6]);
      uVar1 = uVar1 | (uint)uVar6 | uVar3;
    }
    if (uVar5 == 0x30004) {
      uVar5 = __put_user_4(param_1 + 0x14,
                           *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1,param_2[5]);
      return uVar1 | uVar5;
    }
    return uVar1;
  }
  if (uVar3 < 0x30001) {
    if (uVar3 == 0x10000) {
      uVar6 = __put_user_4(param_1 + 0xc,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1
                           ,param_2[3]);
      uVar6 = __put_user_4(param_1 + 0x10,(int)((ulonglong)uVar6 >> 0x20),param_2[4],(int)uVar6);
      uVar5 = __put_user_4(param_1 + 0x14,(int)((ulonglong)uVar6 >> 0x20),param_2[5],
                           extraout_r3_06 | (uint)uVar6);
      return extraout_r3_07 | uVar5 | uVar1;
    }
    if ((uVar3 == 0x20000) || (uVar3 == 0)) {
      uVar6 = __put_user_4(param_1 + 0xc,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1
                           ,param_2[3]);
      uVar5 = __put_user_4(param_1 + 0x10,(int)((ulonglong)uVar6 >> 0x20),param_2[4],(int)uVar6);
      return extraout_r3 | uVar5 | uVar1;
    }
    goto LAB_c042714e;
  }
  if (uVar3 != 0x60000) {
    if (0x60000 < uVar3) {
      if (uVar3 != 0x70000) goto LAB_c042714e;
      iVar4 = param_2[3];
      iVar2 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
      goto LAB_c04270b2;
    }
    if (uVar3 == 0x40000) {
      uVar6 = __put_user_4(param_1 + 0xc,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1
                           ,param_2[3]);
      uVar6 = __put_user_4(param_1 + 0x10,(int)((ulonglong)uVar6 >> 0x20),param_2[4],(int)uVar6);
      uVar6 = __put_user_4(param_1 + 0x14,(int)((ulonglong)uVar6 >> 0x20),param_2[5],
                           extraout_r3_02 | (uint)uVar6);
      uVar6 = __put_user_4(param_1 + 0x18,(int)((ulonglong)uVar6 >> 0x20),param_2[6],
                           extraout_r3_03 | (uint)uVar6);
      uVar5 = __put_user_4(param_1 + 0x1c,(int)((ulonglong)uVar6 >> 0x20),param_2[7],
                           extraout_r3_04 | (uint)uVar6);
      return uVar5 | extraout_r3_05 | uVar1;
    }
    if (uVar3 != 0x50000) {
LAB_c042714e:
      uVar6 = __put_user_4(param_1 + 0xc,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1
                           ,param_2[3]);
      uVar5 = __put_user_4(param_1 + 0x10,(int)((ulonglong)uVar6 >> 0x20),param_2[4]);
      return uVar5 | (uint)uVar6 | uVar1;
    }
  }
  iVar4 = param_2[3];
  iVar2 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
LAB_c04270b2:
  uVar6 = __put_user_4(param_1 + 0xc,iVar2 + -1,iVar4);
  uVar6 = __put_user_4(param_1 + 0x10,(int)((ulonglong)uVar6 >> 0x20),param_2[4],(int)uVar6);
  uVar5 = __put_user_4(param_1 + 0x14,(int)((ulonglong)uVar6 >> 0x20),param_2[5],
                       extraout_r3_00 | (uint)uVar6);
  return uVar5 | extraout_r3_01 | uVar1;
}
