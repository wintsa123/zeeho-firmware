// 功能：RAWv6 getsockopt：处理 ICMP6_FILTER 等原始套接字选项，其余选项转交 IPv6 通用 getsockopt。
// 名称：rawv6_getsockopt
// 地址：0xc06aec6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
rawv6_getsockopt(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r2;
  uint uVar4;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 auStack_28 [3];
  uint auStack_1c [2];

  if (param_2 == 0x3a) {
    if (*(short *)(param_1 + 0xe) != 0x3a) {
      return 0xffffffa1;
    }
    if (param_3 != 1) {
      return 0xffffffa4;
    }
    iVar2 = __get_user_4(param_5,*(int *)(((uint)auStack_28 & 0xffffe000) + 8) + -1);
    if (iVar2 != 0) {
      return 0xfffffff2;
    }
    if ((int)extraout_r2_01 < 0) {
      return 0xffffffea;
    }
    uVar4 = extraout_r2_01;
    if (0x20 < extraout_r2_01) {
      uVar4 = 0x20;
    }
    iVar2 = __put_user_4(param_5,*(int *)(((uint)auStack_28 & 0xffffe000) + 8) + -1,uVar4);
    if (iVar2 != 0) {
      return 0xfffffff2;
    }
    uVar3 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
    if (!CARRY4(extraout_r3_00,uVar4) && extraout_r3_00 + uVar4 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar4 = arm_copy_to_user(extraout_r3_00,param_1 + 0x268);
    }
  }
  else {
    if ((param_2 != 0xff) && ((param_2 != 0x29 || (param_3 != 0x24 && param_3 != 7)))) {
      auStack_28[0] = param_5;
      uVar1 = ipv6_getsockopt(param_1,param_2,param_3);
      return uVar1;
    }
    iVar2 = __get_user_4(param_5,*(int *)(((uint)auStack_28 & 0xffffe000) + 8) + -1);
    if (iVar2 != 0) {
      return 0xfffffff2;
    }
    if (param_3 == 7) {
      if (*(int *)(param_1 + 0x260) == 0) {
        auStack_1c[0] = 0xffffffff;
      }
      else {
        auStack_1c[0] = *(uint *)(param_1 + 0x264);
      }
    }
    else {
      if (param_3 != 0x24) {
        return 0xffffffa4;
      }
      auStack_1c[0] = (*(byte *)(param_1 + 0x1e4) & 0xf) >> 3;
    }
    uVar4 = extraout_r2;
    if (3 < extraout_r2) {
      uVar4 = 4;
    }
    iVar2 = __put_user_4(param_5,*(int *)(((uint)auStack_28 & 0xffffe000) + 8) + -1);
    if (iVar2 != 0) {
      return 0xfffffff2;
    }
    uVar3 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
    if (!CARRY4(extraout_r3,extraout_r2_00) && extraout_r3 + extraout_r2_00 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar4 = arm_copy_to_user(extraout_r3,auStack_1c);
    }
  }
  if (uVar4 == 0) {
    return 0;
  }
  return 0xfffffff2;
}
