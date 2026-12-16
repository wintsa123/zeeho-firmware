// 功能：实现 IPv6 getsockopt 主逻辑：按选项读取多播、流量标签、路径 MTU、错误队列与接收控制信息等状态并拷贝到用户态。
// 名称：do_ipv6_getsockopt.constprop.0
// 地址：0xc06a8708
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int do_ipv6_getsockopt_constprop_0(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r2;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint extraout_r3;
  uint uVar8;
  uint extraout_r3_00;
  undefined1 *puVar9;
  int iVar10;
  uint *apuStack_148 [2];
  uint uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined1 auStack_12c [4];
  short sStack_128;
  char cStack_118;
  undefined2 uStack_116;
  int iStack_110;
  uint uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_a0 [128];

  iVar10 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar10 = *(int *)(param_1 + 0x1c8);
  }
  iVar3 = __get_user_4(param_4,*(int *)(((uint)apuStack_148 & 0xffffe000) + 8) + -1);
  if (iVar3 != 0) {
    return -0xe;
  }
  switch(param_2) {
  case 1:
    cVar2 = *(char *)(param_1 + 0xe1);
    if (cVar2 != '\x06' && (cVar2 != '\x11' && cVar2 != -0x78)) {
      return -0x5c;
    }
    if (*(char *)(param_1 + 0x12) != '\x01') {
      return -0x6b;
    }
    uStack_140 = (uint)*(ushort *)(param_1 + 0x10);
    break;
  case 2:
    uStack_140 = (*(byte *)(iVar10 + 0x3c) & 0xf) >> 3;
    break;
  case 3:
    uStack_140 = (uint)(*(byte *)(iVar10 + 0x3c) >> 7);
    break;
  case 4:
    uStack_140 = (*(byte *)(iVar10 + 0x3d) & 3) >> 1;
    break;
  case 5:
    uStack_140 = (*(byte *)(iVar10 + 0x3c) & 3) >> 1;
    break;
  case 6:
    if (*(short *)(param_1 + 0xe2) == 1) {
      uStack_104 = 0;
      uStack_10c = param_3;
      uStack_108 = extraout_r2;
      lock_sock_nested(param_1);
      if (*(int *)(iVar10 + 0x60) == 0) {
        release_sock(param_1);
        uVar7 = (uint)*(byte *)(iVar10 + 0x3c);
        if ((int)(uVar7 << 0x1d) < 0) {
          iStack_130 = *(int *)(iVar10 + 0x38);
          if (iStack_130 == 0) {
            iStack_130 = *(int *)(iVar10 + 0x20);
            uStack_140 = *(uint *)(iVar10 + 0x10);
            uStack_13c = *(undefined4 *)(iVar10 + 0x14);
            uStack_138 = *(undefined4 *)(iVar10 + 0x18);
            uStack_134 = *(undefined4 *)(iVar10 + 0x1c);
          }
          else {
            uStack_140 = *(uint *)(param_1 + 0x24);
            uStack_13c = *(undefined4 *)(param_1 + 0x28);
            uStack_138 = *(undefined4 *)(param_1 + 0x2c);
            uStack_134 = *(undefined4 *)(param_1 + 0x30);
          }
          apuStack_148[0] = &uStack_140;
          put_cmsg(auStack_12c,0x29,0x32,0x14);
          uVar7 = (uint)*(byte *)(iVar10 + 0x3c);
        }
        if ((int)(uVar7 << 0x1b) < 0) {
          apuStack_148[0] = &uStack_140;
          uStack_140 = (int)((uint)*(ushort *)(iVar10 + 0x32) << 0x10) >> 0x17;
          put_cmsg(auStack_12c,0x29,0x34,4);
        }
        if ((int)((uint)*(byte *)(iVar10 + 0x3d) << 0x1c) < 0) {
          apuStack_148[0] = &uStack_140;
          uStack_140 = ((*(uint *)(iVar10 + 0x44) & 0xf) << 0x18 |
                       ((*(uint *)(iVar10 + 0x44) & 0xf00f) >> 8) << 0x10) >> 0x14;
          put_cmsg(auStack_12c,0x29,0x43,4);
        }
        uVar7 = (uint)*(byte *)(iVar10 + 0x3c);
        if ((int)(uVar7 << 0x1c) < 0) {
          iStack_130 = *(int *)(iVar10 + 0x38);
          if (iStack_130 == 0) {
            iStack_130 = *(int *)(iVar10 + 0x20);
            uStack_140 = *(uint *)(iVar10 + 0x10);
            uStack_13c = *(undefined4 *)(iVar10 + 0x14);
            uStack_138 = *(undefined4 *)(iVar10 + 0x18);
            uStack_134 = *(undefined4 *)(iVar10 + 0x1c);
          }
          else {
            uStack_140 = *(uint *)(param_1 + 0x24);
            uStack_13c = *(undefined4 *)(param_1 + 0x28);
            uStack_138 = *(undefined4 *)(param_1 + 0x2c);
            uStack_134 = *(undefined4 *)(param_1 + 0x30);
          }
          apuStack_148[0] = &uStack_140;
          put_cmsg(auStack_12c,0x29,2,0x14);
          uVar7 = (uint)*(byte *)(iVar10 + 0x3c);
        }
        if ((int)(uVar7 << 0x1a) < 0) {
          apuStack_148[0] = &uStack_140;
          uStack_140 = (int)((uint)*(ushort *)(iVar10 + 0x32) << 0x10) >> 0x17;
          put_cmsg(auStack_12c,0x29,8,4);
        }
        if ((int)((uint)*(byte *)(iVar10 + 0x3d) << 0x1d) < 0) {
          uStack_140 = *(uint *)(iVar10 + 0x44);
          apuStack_148[0] = &uStack_140;
          put_cmsg(auStack_12c,0x29,0xb,4);
        }
      }
      else {
        ip6_datagram_recv_ctl(param_1,auStack_12c);
        release_sock(param_1);
      }
      iVar10 = __put_user_4(param_4,*(int *)(((uint)apuStack_148 & 0xffffe000) + 8) + -1,
                            extraout_r2 - uStack_108);
      return iVar10;
    }
  default:
    return -0x5c;
  case 8:
    uStack_140 = (*(byte *)(iVar10 + 0x3c) & 0x3f) >> 5;
    break;
  case 0xb:
    uStack_140 = (*(byte *)(iVar10 + 0x3d) & 7) >> 2;
    break;
  case 0x10:
  case 0x12:
    if (param_2 == 0x10) {
      uVar1 = *(ushort *)(iVar10 + 0x30);
    }
    else {
      uVar1 = *(ushort *)(iVar10 + 0x32);
    }
    uStack_140 = (int)((uint)uVar1 << 0x10) >> 0x17;
    if ((int)uStack_140 < 0) {
      if (*(int *)(param_1 + 0xc4) != 0) {
        uStack_140 = ip6_dst_hoplimit();
      }
      if ((int)uStack_140 < 0) {
        uStack_140 = _SUB_00000004;
      }
    }
    break;
  case 0x11:
    uStack_140 = *(uint *)(iVar10 + 0x38);
    break;
  case 0x13:
    uStack_140 = *(byte *)(iVar10 + 0x32) & 1;
    break;
  case 0x17:
    uStack_140 = (*(byte *)(iVar10 + 0x3e) & 0x3f) >> 3;
    break;
  case 0x18:
    uStack_140 = 0;
    if (*(int *)(param_1 + 0xc4) != 0) {
      uStack_140 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc4) + 0x10) + 0x14))();
    }
    if (uStack_140 == 0) {
      return -0x6b;
    }
    break;
  case 0x19:
    uStack_140 = *(byte *)(iVar10 + 0x3e) & 1;
    break;
  case 0x1a:
    uStack_140 = (*(byte *)(param_1 + 0x13) & 0x3f) >> 5;
    break;
  case 0x20:
    if (extraout_r2 < 0x20) {
      return -0x16;
    }
    puVar9 = *(undefined1 **)(((uint)apuStack_148 & 0xffffe000) + 8);
    puVar5 = (undefined1 *)(param_3 + 0x20);
    puVar6 = puVar5;
    if (param_3 < 0xffffffe0) {
      puVar6 = puVar5 + (-1 - (int)puVar9);
    }
    if (param_3 < 0xffffffe0 && puVar5 <= puVar9) {
      puVar9 = (undefined1 *)0x0;
    }
    if (puVar9 == (undefined1 *)0x0) {
      iVar10 = arm_copy_from_user(auStack_12c,param_3,0x20);
      puVar6 = auStack_12c;
      puVar5 = puVar6 + (0x20 - iVar10);
      if (iVar10 == 0) {
        if (cStack_118 != '\0') {
          return -0x16;
        }
        __memzero(auStack_12c,0x20);
        uStack_140 = ipv6_flowlabel_opt_get(param_1,auStack_12c,uStack_116);
        if ((int)uStack_140 < 0) {
          return uStack_140;
        }
        iVar10 = __put_user_4(param_4,*(int *)(((uint)apuStack_148 & 0xffffe000) + 8) + -1,0x20);
        if (iVar10 != 0) {
          return -0xe;
        }
        uVar7 = *(uint *)(((uint)apuStack_148 & 0xffffe000) + 8);
        if (param_3 < 0xffffffe0 && param_3 + 0x20 <= uVar7) {
          uVar7 = 0;
        }
        if (uVar7 != 0) {
          return -0xe;
        }
        iVar10 = arm_copy_to_user(param_3,auStack_12c);
        goto joined_r0xc06a8d7c;
      }
    }
    else {
      puVar5 = auStack_12c;
      iVar10 = 0x20;
    }
    __memzero(puVar5,iVar10,puVar6);
    return -0xe;
  case 0x21:
    uStack_140 = (*(byte *)(iVar10 + 0x3e) & 3) >> 1;
    break;
  case 0x30:
    if (extraout_r2 < 0x8c) {
      return -0x16;
    }
    uVar7 = *(uint *)(((uint)apuStack_148 & 0xffffe000) + 8);
    if (param_3 < 0xffffff74 && param_3 + 0x8c <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      iVar10 = arm_copy_from_user(auStack_12c,param_3,0x8c);
      puVar6 = auStack_a0 + -iVar10;
      if (iVar10 == 0) {
        if (sStack_128 == 10) {
          lock_sock_nested(param_1);
          iVar10 = ip6_mc_msfget(param_1,auStack_12c,param_3,param_4);
          release_sock(param_1);
          return iVar10;
        }
        return -99;
      }
    }
    else {
      puVar6 = auStack_12c;
      iVar10 = 0x8c;
    }
    __memzero(puVar6,iVar10);
    return -0xe;
  case 0x31:
    uStack_140 = (*(byte *)(iVar10 + 0x3c) & 7) >> 2;
    break;
  case 0x33:
    uStack_140 = (*(byte *)(iVar10 + 0x3c) & 0x1f) >> 4;
    break;
  case 0x35:
    uStack_140 = (*(byte *)(iVar10 + 0x3c) & 0x7f) >> 6;
    break;
  case 0x36:
  case 0x37:
  case 0x39:
  case 0x3b:
    lock_sock_nested(param_1,0);
    iVar10 = *(int *)(iVar10 + 0x5c);
    uVar7 = 0;
    if (iVar10 != 0) {
      switch(param_2) {
      case 0x36:
        iVar10 = *(int *)(iVar10 + 0xc);
        break;
      case 0x37:
        iVar10 = *(int *)(iVar10 + 0x10);
        break;
      default:
        release_sock(param_1);
        return -0x16;
      case 0x39:
        iVar10 = *(int *)(iVar10 + 0x14);
        break;
      case 0x3b:
        iVar10 = *(int *)(iVar10 + 0x18);
      }
      if (iVar10 != 0) {
        uVar7 = (*(byte *)(iVar10 + 1) + 1) * 8;
        uVar8 = *(uint *)(((uint)apuStack_148 & 0xffffe000) + 8);
        if (extraout_r2 <= uVar7) {
          uVar7 = extraout_r2;
        }
        if (!CARRY4(param_3,uVar7) && param_3 + uVar7 <= uVar8) {
          uVar8 = 0;
        }
        uVar4 = uVar7;
        if (uVar8 == 0) {
          uVar4 = arm_copy_to_user(param_3,iVar10,uVar7);
        }
        if (uVar4 != 0) {
          release_sock(param_1);
          return -0xe;
        }
      }
    }
    release_sock(param_1);
    iVar10 = __put_user_4(param_4,*(int *)(((uint)apuStack_148 & 0xffffe000) + 8) + -1,uVar7);
    return iVar10;
  case 0x38:
    uStack_140 = *(byte *)(iVar10 + 0x3c) & 1;
    break;
  case 0x3a:
    uStack_140 = *(byte *)(iVar10 + 0x3d) & 1;
    break;
  case 0x3c:
    uStack_140 = (*(byte *)(iVar10 + 0x3d) & 0x1f) >> 4;
    break;
  case 0x3d:
    if (extraout_r2 < 0x20) {
      return -0x16;
    }
    __memzero(auStack_12c,0x20);
    if (*(int *)(param_1 + 0xc4) != 0) {
      iStack_110 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc4) + 0x10) + 0x14))();
    }
    if (iStack_110 == 0) {
      return -0x6b;
    }
    iVar10 = __put_user_4(param_4,*(int *)(((uint)apuStack_148 & 0xffffe000) + 8) + -1,0x20);
    if (iVar10 != 0) {
      return -0xe;
    }
    uVar7 = *(uint *)((extraout_r3_00 & (uint)apuStack_148) + 8);
    if (param_3 < 0xffffffe0 && param_3 + 0x20 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 != 0) {
      return -0xe;
    }
    iVar10 = arm_copy_to_user(param_3,auStack_12c);
joined_r0xc06a8d7c:
    if (iVar10 == 0) {
      return 0;
    }
    return -0xe;
  case 0x3e:
    uStack_140 = (*(byte *)(iVar10 + 0x3f) & 7) >> 2;
    break;
  case 0x42:
    uStack_140 = (*(byte *)(iVar10 + 0x3d) & 0xf) >> 3;
    break;
  case 0x43:
    uStack_140 = (uint)*(byte *)(iVar10 + 0x41);
    break;
  case 0x46:
    uStack_140 = ip6_autoflowlabel(&DAT_c082e2c8,iVar10);
    break;
  case 0x48:
    uVar7 = (*(ushort *)(iVar10 + 0x3e) & 0x3ff) >> 7;
    if ((int)((uint)*(ushort *)(iVar10 + 0x3e) << 0x18) < 0) {
      uStack_140 = 1;
    }
    else if ((uVar7 & 2) == 0) {
      uStack_140 = 0x100;
    }
    else {
      uStack_140 = 2;
    }
    if ((int)(uVar7 << 0x1d) < 0) {
      uStack_140 = uStack_140 | 4;
    }
    else {
      uStack_140 = uStack_140 | 0x400;
    }
    break;
  case 0x49:
    uStack_140 = (uint)*(byte *)(iVar10 + 0x40);
    break;
  case 0x4a:
    uStack_140 = (*(byte *)(iVar10 + 0x3d) & 0x3f) >> 5;
    break;
  case 0x4b:
    uStack_140 = (*(byte *)(param_1 + 0x1e4) & 0x3f) >> 5;
    break;
  case 0x4c:
    uVar7 = *(uint *)(iVar10 + 0x34);
    uStack_140 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18;
  }
  uVar7 = extraout_r2;
  if (3 < extraout_r2) {
    uVar7 = 4;
  }
  iVar10 = __put_user_4(param_4,*(int *)(((uint)apuStack_148 & 0xffffe000) + 8) + -1,uVar7);
  if (iVar10 == 0) {
    uVar8 = *(uint *)((extraout_r3 & (uint)apuStack_148) + 8);
    if (!CARRY4(param_3,uVar7) && param_3 + uVar7 <= uVar8) {
      uVar8 = 0;
    }
    if (uVar8 == 0) {
      uVar7 = arm_copy_to_user(param_3,&uStack_140);
    }
    if (uVar7 == 0) {
      return 0;
    }
  }
  return -0xe;
}
