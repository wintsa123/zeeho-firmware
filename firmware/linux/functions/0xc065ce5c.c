// 功能：实现 TCP getsockopt 各选项：读取 TCP_INFO、拥塞算法名、最大段大小、发送/接收缓冲区、用户超时、快速打开等并拷贝回用户态。
// 名称：do_tcp_getsockopt.constprop.0
// 地址：0xc065ce5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
do_tcp_getsockopt_constprop_0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  int extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  char cVar4;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  int extraout_r3_03;
  code *pcVar5;
  undefined1 auStack_d8 [4];
  uint *puStack_d4;
  undefined1 auStack_cc [4];
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;

  iVar1 = __get_user_4(param_4,*(int *)(((uint)auStack_d8 & 0xffffe000) + 8) + -1);
  if (iVar1 != 0) {
    return 0xfffffff2;
  }
  uVar3 = extraout_r2;
  if (3 < extraout_r2) {
    uVar3 = 4;
  }
  switch(param_2) {
  case 1:
    uStack_c8 = *(byte *)(param_1 + 0x403) & 1;
    break;
  case 2:
    uStack_c8 = *(uint *)(param_1 + 0x3e4);
    if ((uStack_c8 == 0) && ((0x480 >> *(sbyte *)(param_1 + 0x12)) << 0x1f < 0)) {
      uStack_c8 = (uint)*(ushort *)(param_1 + 0x468);
    }
    if ((int)((uint)*(byte *)(param_1 + 0x403) << 0x19) < 0) {
      uStack_c8 = (uint)*(ushort *)(param_1 + 0x46a);
    }
    break;
  case 3:
    uStack_c8 = (*(byte *)(param_1 + 0x403) & 3) >> 1;
    break;
  case 4:
    iVar1 = *(int *)(param_1 + 0x554);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    goto LAB_c065d27a;
  case 5:
    iVar1 = *(int *)(param_1 + 0x558);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
LAB_c065d27a:
    uStack_c8 = iVar1 / 100;
    break;
  case 6:
    uStack_c8 = (uint)*(byte *)(param_1 + 1099);
    if (uStack_c8 == 0) {
      uStack_c8 = 0;
    }
    break;
  case 7:
    uStack_c8 = (uint)*(byte *)(param_1 + 0x2d8);
    if (uStack_c8 == 0) {
      uStack_c8 = 0;
    }
    break;
  case 8:
    uStack_c8 = *(uint *)(param_1 + 0x55c);
    if (-1 < (int)uStack_c8) {
      if (uStack_c8 == 0) {
        uStack_c8 = 0;
      }
      else {
        uStack_c8 = (int)uStack_c8 / 100;
      }
    }
    break;
  case 9:
    uStack_c8 = 0;
    if (*(char *)(param_1 + 0x260) != '\0') {
      uStack_c8 = 1;
      cVar4 = *(char *)(param_1 + 0x260) + -1;
      if (cVar4 != '\0') {
        iVar1 = 1;
        do {
          iVar1 = iVar1 * 2;
          cVar4 = cVar4 + -1;
          if (0x77 < iVar1) {
            iVar1 = 0x78;
          }
          uStack_c8 = uStack_c8 + iVar1;
        } while (cVar4 != '\0');
      }
    }
    break;
  case 10:
    uStack_c8 = *(uint *)(param_1 + 1000);
    break;
  case 0xb:
    iVar1 = __get_user_4(param_4,*(int *)(((uint)auStack_d8 & 0xffffe000) + 8) + -1);
    if (iVar1 != 0) {
      return 0xfffffff2;
    }
    tcp_get_info(param_1,&uStack_c8);
    uVar3 = extraout_r2_04;
    if (0xa7 < extraout_r2_04) {
      uVar3 = 0xa8;
    }
    iVar1 = __put_user_4(param_4,*(int *)(((uint)auStack_d8 & 0xffffe000) + 8) + -1,uVar3);
    if (iVar1 != 0) {
      return 0xfffffff2;
    }
    uVar2 = *(uint *)(((uint)auStack_d8 & 0xffffe000) + 8);
    if (!CARRY4(param_3,uVar3) && param_3 + uVar3 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      iVar1 = arm_copy_to_user(param_3,&uStack_c8);
      if (iVar1 == 0) {
        return 0;
      }
      return 0xfffffff2;
    }
    goto joined_r0xc065cfa6;
  case 0xc:
    uStack_c8 = (uint)(*(char *)(param_1 + 0x2de) == '\0');
    break;
  case 0xd:
    iVar1 = __get_user_4(param_4,*(int *)(((uint)auStack_d8 & 0xffffe000) + 8) + -1);
    if (iVar1 != 0) {
      return 0xfffffff2;
    }
    uVar3 = extraout_r2_03;
    if (0xf < extraout_r2_03) {
      uVar3 = 0x10;
    }
    iVar1 = __put_user_4(param_4,*(int *)(((uint)auStack_d8 & 0xffffe000) + 8) + -1,uVar3);
    if (iVar1 != 0) {
      return 0xfffffff2;
    }
    uVar2 = *(uint *)(((uint)auStack_d8 & 0xffffe000) + 8);
    if (!CARRY4(param_3,extraout_r3_02) && param_3 + extraout_r3_02 <= uVar2) {
      uVar2 = 0;
    }
    uVar3 = extraout_r3_02;
    if (uVar2 == 0) {
      uVar3 = arm_copy_to_user(param_3,*(int *)(param_1 + 0x2c8) + 0x44);
    }
    goto joined_r0xc065d17a;
  default:
    return 0xffffffa4;
  case 0x10:
    uStack_c8 = (*(byte *)(param_1 + 0x403) & 0x1f) >> 4;
    break;
  case 0x11:
    uStack_c8 = (*(byte *)(param_1 + 0x403) & 0x3f) >> 5;
    break;
  case 0x12:
    uStack_c8 = jiffies_to_msecs(*(undefined4 *)(param_1 + 0x304));
    break;
  case 0x13:
    uStack_c8 = (*(byte *)(param_1 + 0x403) & 0x7f) >> 6;
    break;
  case 0x14:
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x403) << 0x19)) {
      return 0xffffffea;
    }
    uStack_c8 = (uint)*(byte *)(param_1 + 0x404);
    break;
  case 0x15:
    if (*(char *)(param_1 + 0x404) == '\x02') {
      uStack_c8 = *(uint *)(param_1 + 0x4bc);
    }
    else {
      if (*(char *)(param_1 + 0x404) != '\x01') {
        return 0xffffffea;
      }
      uStack_c8 = *(uint *)(param_1 + 0x378);
    }
    break;
  case 0x17:
    uStack_c8 = *(uint *)(param_1 + 0x284);
    break;
  case 0x18:
    uStack_c8 = *(int *)(param_1 + 0x3ac) - 30000;
    break;
  case 0x19:
    uStack_c8 = *(uint *)(param_1 + 0x4c0);
    break;
  case 0x1a:
    iVar1 = __get_user_4(param_4,*(int *)(((uint)auStack_d8 & 0xffffe000) + 8) + -1);
    if (iVar1 != 0) {
      return 0xfffffff2;
    }
    if ((*(int *)(param_1 + 0x2c8) == 0) ||
       (pcVar5 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x40), pcVar5 == (code *)0x0)) {
      uVar3 = 0;
    }
    else {
      uVar2 = (*pcVar5)(param_1,0xffffffff,auStack_cc,&uStack_c8);
      uVar3 = extraout_r2_02;
      if (uVar2 <= extraout_r2_02) {
        uVar3 = uVar2;
      }
    }
    iVar1 = __put_user_4(param_4,*(int *)(((uint)auStack_d8 & 0xffffe000) + 8) + -1,uVar3,uVar3);
    if (iVar1 != 0) {
      return 0xfffffff2;
    }
    uVar2 = *(uint *)(((uint)auStack_d8 & 0xffffe000) + 8);
    if (!CARRY4(param_3,extraout_r3_01) && param_3 + extraout_r3_01 <= uVar2) {
      uVar2 = 0;
    }
    uVar3 = extraout_r3_01;
    if (uVar2 == 0) {
      uVar3 = arm_copy_to_user(param_3,&uStack_c8,extraout_r3_01);
    }
    goto joined_r0xc065d17a;
  case 0x1b:
    uStack_c8 = (*(byte *)(param_1 + 0x405) & 0x3f) >> 5;
    break;
  case 0x1c:
    iVar1 = __get_user_4(param_4,*(int *)(((uint)auStack_d8 & 0xffffe000) + 8) + -1);
    if (iVar1 != 0) {
      return 0xfffffff2;
    }
    lock_sock_nested(param_1,0);
    puStack_d4 = *(uint **)(param_1 + 0x58c);
    if (puStack_d4 == (uint *)0x0) {
      release_sock(param_1);
      iVar1 = __put_user_4(param_4,*(int *)(((uint)auStack_d8 & 0xffffe000) + 8) + -1,puStack_d4);
      if (iVar1 == 0) {
        return 0;
      }
      return 0xfffffff2;
    }
    uVar3 = *puStack_d4;
    if (extraout_r2_01 < uVar3) {
      iVar1 = __put_user_4(param_4,*(int *)(((uint)auStack_d8 & 0xffffe000) + 8) + -1,uVar3);
      if (iVar1 == 0) {
        release_sock(param_1);
        return 0xffffffea;
      }
    }
    else {
      iVar1 = __put_user_4(param_4,*(int *)(((uint)auStack_d8 & 0xffffe000) + 8) + -1,uVar3);
      if (iVar1 == 0) {
        uVar2 = *(uint *)(((uint)auStack_d8 & 0xffffe000) + 8);
        if (!CARRY4(param_3,uVar3) && param_3 + uVar3 <= uVar2) {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          uVar3 = arm_copy_to_user(param_3,extraout_r3_03 + 4);
        }
        if (uVar3 == 0) {
          kfree(*(undefined4 *)(param_1 + 0x58c));
          *(undefined4 *)(param_1 + 0x58c) = 0;
          release_sock(param_1);
          return 0;
        }
      }
    }
    release_sock(param_1);
    return 0xfffffff2;
  case 0x1d:
    iVar1 = __get_user_4(param_4,*(int *)(((uint)auStack_d8 & 0xffffe000) + 8) + -1);
    if (iVar1 != 0) {
      return 0xfffffff2;
    }
    if (extraout_r2_00 != 0x14) {
      return 0xffffffea;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x403) << 0x19)) {
      return 0xffffffff;
    }
    uStack_c8 = *(uint *)(param_1 + 0x3d8);
    uStack_c4 = *(undefined4 *)(param_1 + 0x3dc);
    uStack_c0 = *(undefined4 *)(param_1 + 0x3e0);
    uStack_bc = *(undefined4 *)(param_1 + 0x4b8);
    uStack_b8 = *(undefined4 *)(param_1 + 0x380);
    uVar3 = *(uint *)((extraout_r3 & (uint)auStack_d8) + 8);
    if (param_3 < 0xffffffec && param_3 + 0x14 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      return 0xfffffff2;
    }
    uVar3 = arm_copy_to_user(param_3,&uStack_c8);
joined_r0xc065d17a:
    if (uVar3 == 0) {
      return 0;
    }
    return 0xfffffff2;
  }
  iVar1 = __put_user_4(param_4,*(int *)(((uint)auStack_d8 & 0xffffe000) + 8) + -1,uVar3);
  if (iVar1 == 0) {
    uVar2 = *(uint *)((extraout_r3_00 & (uint)auStack_d8) + 8);
    if (!CARRY4(param_3,uVar3) && param_3 + uVar3 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      uVar3 = arm_copy_to_user(param_3,&uStack_c8);
    }
joined_r0xc065cfa6:
    if (uVar3 == 0) {
      return 0;
    }
  }
  return 0xfffffff2;
}
