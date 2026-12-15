// 功能：设置 SOL_SOCKET 选项：解析用户 optval，处理 SO_BINDTODEVICE(0x19，需 CAP_NET_RAW)、SO_SNDBUF/RCVBUF、SO_KEEPALIVE、SO_LINGER、SO_REUSEADDR/PORT、各类时间戳和超时，更新 sk 字段并处理错误。
// 名称：sock_setsockopt
// 地址：0xc061a468
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sock_setsockopt(int param_1,undefined4 param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint extraout_r2;
  uint uVar4;
  int extraout_r2_00;
  undefined4 *puVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  uint uStack_38;
  uint uStack_34;
  undefined1 auStack_30 [12];

  puVar3 = &uStack_38;
  iVar9 = *(int *)(param_1 + 0x14);
  if (param_3 == 0x19) {
    iVar1 = ns_capable(DAT_c082e2f8,0xd);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if ((int)param_5 < 0) {
      return 0xffffffea;
    }
    if (0xe < (int)param_5) {
      param_5 = 0xf;
    }
    __memzero(&uStack_38,0x10);
    uVar7 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
    if (!CARRY4(param_4,param_5) && param_4 + param_5 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      uVar7 = arm_copy_from_user(&uStack_38,param_4,param_5);
    }
    else {
      uVar7 = param_5;
    }
    if (uVar7 != 0) {
      __memzero(auStack_30 + (param_5 - uVar7) + -8,uVar7);
      return 0xfffffff2;
    }
    uVar8 = 0;
    if ((uStack_38 & 0xff) != 0) {
      iVar1 = dev_get_by_name_rcu(&DAT_c082e2c8,&uStack_38);
      if (iVar1 == 0) {
        return 0xffffffed;
      }
      uVar8 = *(undefined4 *)(iVar1 + 0xc0);
    }
    lock_sock_nested(iVar9,0);
    *(undefined4 *)(iVar9 + 0x14) = uVar8;
    *(undefined4 *)(iVar9 + 0x5c) = 0xffffffff;
    puVar5 = (undefined4 *)(iVar9 + 0xc4);
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      uVar8 = *puVar5;
      bVar10 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar10);
    *puVar5 = 0;
    dst_release(uVar8);
    release_sock(iVar9);
    return 0;
  }
  if (param_5 < 4) {
    return 0xffffffea;
  }
  iVar1 = __get_user_4(param_4,*(int *)(((uint)&uStack_38 & 0xffffe000) + 8) + -1);
  if (iVar1 != 0) {
    return 0xfffffff2;
  }
  lock_sock_nested(iVar9,0);
  bVar10 = extraout_r2 != 0;
  uVar7 = 0;
  switch(param_3) {
  case 1:
    if (extraout_r2 == 0) {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) & 0xfffffbff;
      uVar7 = extraout_r2;
    }
    else {
      iVar1 = capable(0xc);
      if (iVar1 == 0) {
        uVar7 = 0xfffffff3;
      }
      else {
        *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) | 0x400;
      }
    }
    break;
  case 2:
    *(byte *)(iVar9 + 0x13) = *(byte *)(iVar9 + 0x13) & 0xf0 | bVar10;
    break;
  default:
    uVar7 = 0xffffffa4;
    break;
  case 5:
    if (extraout_r2 == 0) {
      uVar4 = *(uint *)(iVar9 + 0x50) & 0xffffdfff;
    }
    else {
      uVar4 = *(uint *)(iVar9 + 0x50) | 0x2000;
    }
    *(uint *)(iVar9 + 0x50) = uVar4;
    *(undefined4 *)(iVar9 + 0x5c) = 0xffffffff;
    puVar5 = (undefined4 *)(iVar9 + 0xc4);
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      uVar8 = *puVar5;
      bVar10 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar10);
    *puVar5 = 0;
    dst_release(uVar8);
    break;
  case 6:
    if (extraout_r2 == 0) {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) & 0xffffffbf;
      uVar7 = extraout_r2;
    }
    else {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) | 0x40;
    }
    break;
  case 7:
    uVar4 = extraout_r2;
    if (0x27fff < extraout_r2) {
      uVar4 = 0x28000;
    }
    goto LAB_c061a818;
  case 8:
    uVar4 = extraout_r2;
    if (0x27fff < extraout_r2) {
      uVar4 = 0x28000;
    }
    goto LAB_c061a7e6;
  case 9:
    if ((*(uint *)(iVar9 + 0xe0) & 0xffffff00) == 0x10600) {
      tcp_set_keepalive(iVar9);
    }
    if (extraout_r2 == 0) {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) & 0xfffffff7;
      uVar7 = extraout_r2;
    }
    else {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) | 8;
    }
    break;
  case 10:
    if (extraout_r2 == 0) {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) & 0xfffffffb;
      uVar7 = extraout_r2;
    }
    else {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) | 4;
    }
    break;
  case 0xb:
    *(byte *)(iVar9 + 0xe0) = *(byte *)(iVar9 + 0xe0) & 0xfb | bVar10 << 2;
    break;
  case 0xc:
    if ((extraout_r2 < 7) || (iVar1 = ns_capable(DAT_c082e2f8,0xc), iVar1 != 0)) {
      *(uint *)(iVar9 + 0x13c) = extraout_r2;
      break;
    }
    goto LAB_c061a8c6;
  case 0xd:
    if (7 < param_5) {
      uVar4 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
      if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar4) {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        iVar1 = arm_copy_from_user(&uStack_38,param_4,8);
        puVar3 = (uint *)(auStack_30 + -iVar1);
        if (iVar1 == 0) {
          if (uStack_38 == 0) {
            *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) & 0xffffffef;
            uVar7 = 0;
          }
          else {
            iVar1 = extraout_r2_00;
            if (uStack_34 < 0x147ae14) {
              iVar1 = 100;
            }
            if (uStack_34 < 0x147ae14) {
              iVar1 = uStack_34 * iVar1;
            }
            else {
              iVar1 = 0x7fffffff;
            }
            *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) | 0x10;
            *(int *)(iVar9 + 0x118) = iVar1;
          }
          break;
        }
      }
      else {
        iVar1 = 8;
      }
      __memzero(puVar3,iVar1);
      uVar7 = 0xfffffff2;
      break;
    }
    goto LAB_c061a750;
  case 0xe:
    sock_warn_obsolete_bsdism("setsockopt");
    break;
  case 0xf:
    *(byte *)(iVar9 + 0x13) = *(byte *)(iVar9 + 0x13) & 0xef | bVar10 << 4;
    break;
  case 0x10:
    if (extraout_r2 == 0) {
      disableIRQinterrupts();
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffff7;
      uVar7 = extraout_r2;
    }
    else {
      disableIRQinterrupts();
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 8;
    }
    break;
  case 0x12:
    if ((int)extraout_r2 < 0) {
      uVar4 = 0x7fffffff;
    }
    else {
      uVar4 = extraout_r2;
      if (extraout_r2 == 0) {
        uVar4 = 1;
      }
    }
    *(uint *)(iVar9 + 0x114) = uVar4;
    break;
  case 0x14:
    uVar7 = sock_set_timeout(iVar9 + 0x14c,param_4,param_5);
    break;
  case 0x15:
    uVar7 = sock_set_timeout(iVar9 + 0x150,param_4,param_5);
    break;
  case 0x1a:
    if (param_5 == 8) {
      uVar7 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
      if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar7) {
        uVar7 = 0;
      }
      if ((uVar7 == 0) && (param_5 = arm_copy_from_user(&uStack_38,param_4,8), param_5 == 0)) {
        uVar7 = sk_attach_filter(&uStack_38,iVar9);
        break;
      }
LAB_c061ab1e:
      uVar7 = 0xfffffff2;
      __memzero(auStack_30 + -param_5,param_5);
      break;
    }
    goto LAB_c061a750;
  case 0x1b:
    uVar7 = sk_detach_filter(iVar9);
    break;
  case 0x1d:
  case 0x23:
    uVar4 = *(uint *)(iVar9 + 0x50);
    if (extraout_r2 == 0) {
      *(uint *)(iVar9 + 0x50) = uVar4 & 0xffffe7ff;
      uVar7 = extraout_r2;
    }
    else {
      if (param_3 == 0x1d) {
        uVar4 = uVar4 & 0xffffefff;
      }
      else {
        uVar4 = uVar4 | 0x1000;
      }
      *(uint *)(iVar9 + 0x50) = uVar4 | 0x800;
      sock_enable_timestamp(iVar9,7);
    }
    break;
  case 0x20:
    iVar1 = capable(0xc);
    uVar4 = extraout_r2;
    if (iVar1 == 0) goto LAB_c061a8c6;
LAB_c061a818:
    iVar1 = uVar4 * 2;
    if (iVar1 < 0x1180) {
      iVar1 = 0x1180;
    }
    *(byte *)(iVar9 + 0xe0) = *(byte *)(iVar9 + 0xe0) | 0x10;
    *(int *)(iVar9 + 0xd0) = iVar1;
    (**(code **)(iVar9 + 0x1ac))(iVar9);
    break;
  case 0x21:
    iVar1 = capable(0xc);
    uVar4 = extraout_r2;
    if (iVar1 == 0) goto LAB_c061a8c6;
LAB_c061a7e6:
    iVar1 = uVar4 * 2;
    *(byte *)(iVar9 + 0xe0) = *(byte *)(iVar9 + 0xe0) | 0x20;
    if (iVar1 < 0x8c0) {
      iVar1 = 0x8c0;
    }
    *(int *)(iVar9 + 0xac) = iVar1;
    break;
  case 0x22:
    if (extraout_r2 == 0) {
      disableIRQinterrupts();
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffffef;
      uVar7 = extraout_r2;
    }
    else {
      disableIRQinterrupts();
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10;
    }
    break;
  case 0x24:
    iVar1 = ns_capable(DAT_c082e2f8,0xc);
    if (iVar1 != 0) {
      *(uint *)(iVar9 + 0x140) = extraout_r2;
      break;
    }
    goto LAB_c061a8c6;
  case 0x25:
    if ((extraout_r2 & 0xfffff000) == 0) {
      if (((int)(extraout_r2 << 0x18) < 0) && ((*(ushort *)(iVar9 + 0x17c) & 0x80) == 0)) {
        if ((*(uint *)(iVar9 + 0xe0) & 0xffffff00) == 0x10600) {
          if ((0x480 >> *(sbyte *)(iVar9 + 0x12)) << 0x1f < 0) goto LAB_c061a750;
          *(undefined4 *)(iVar9 + 0x180) = *(undefined4 *)(iVar9 + 0x398);
        }
        else {
          *(uint *)(iVar9 + 0x180) = *(ushort *)(iVar9 + 0x17c) & 0x80;
        }
      }
      *(short *)(iVar9 + 0x17c) = (short)extraout_r2;
      if ((extraout_r2 & 8) == 0) {
        sock_disable_timestamp(iVar9,0x10000);
        uVar7 = 0;
      }
      else {
        sock_enable_timestamp(iVar9,0x10);
        uVar7 = 0;
      }
      break;
    }
    goto LAB_c061a750;
  case 0x28:
    if (extraout_r2 == 0) {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) & 0xfffbffff;
      uVar7 = extraout_r2;
    }
    else {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) | 0x40000;
    }
    break;
  case 0x29:
    if (extraout_r2 == 0) {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) & 0xffefffff;
      uVar7 = extraout_r2;
    }
    else {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) | 0x100000;
    }
    break;
  case 0x2a:
    uVar7 = 0xffffffa1;
    pcVar6 = *(code **)(*(int *)(param_1 + 0x18) + 0x4c);
    if (pcVar6 != (code *)0x0) {
      uVar7 = (*pcVar6)(iVar9,extraout_r2);
    }
    break;
  case 0x2b:
    if (extraout_r2 == 0) {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) & 0xffdfffff;
      uVar7 = extraout_r2;
    }
    else {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) | 0x200000;
    }
    break;
  case 0x2c:
    if (*(int *)(iVar9 + 0x50) << 9 < 0) {
      if (extraout_r2 == 0) goto LAB_c061a8c6;
    }
    else if (extraout_r2 == 0) {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) & 0xffbfffff;
      uVar7 = extraout_r2;
      break;
    }
    *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) | 0x400000;
    break;
  case 0x2d:
    if (extraout_r2 == 0) {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) & 0xff7fffff;
      uVar7 = extraout_r2;
    }
    else {
      *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) | 0x800000;
    }
    break;
  case 0x2e:
    if ((extraout_r2 <= *(uint *)(iVar9 + 0xa4)) || (iVar1 = capable(0xc), iVar1 != 0)) {
      if (-1 < (int)extraout_r2) {
        *(uint *)(iVar9 + 0xa4) = extraout_r2;
        break;
      }
      goto LAB_c061a750;
    }
LAB_c061a8c6:
    uVar7 = 0xffffffff;
    break;
  case 0x2f:
    uVar4 = *(uint *)(iVar9 + 0xec);
    *(uint *)(iVar9 + 0xf0) = extraout_r2;
    if (extraout_r2 <= uVar4) {
      uVar4 = extraout_r2;
    }
    *(uint *)(iVar9 + 0xec) = uVar4;
    break;
  case 0x31:
    *(uint *)(iVar9 + 0x60) = extraout_r2;
    break;
  case 0x32:
    if (param_5 == 4) {
      uVar7 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
      if (param_4 < 0xfffffffc && param_4 + 4 <= uVar7) {
        uVar7 = 0;
      }
      if ((uVar7 == 0) && (param_5 = arm_copy_from_user(&uStack_38,param_4,4), param_5 == 0)) {
        uVar7 = sk_attach_bpf(uStack_38,iVar9);
        break;
      }
LAB_c061ab0c:
      uVar7 = 0xfffffff2;
      __memzero(auStack_30 + (-4 - param_5),param_5);
      break;
    }
    goto LAB_c061a750;
  case 0x33:
    if (param_5 == 8) {
      uVar7 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
      if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar7) {
        uVar7 = 0;
      }
      if ((uVar7 == 0) && (param_5 = arm_copy_from_user(&uStack_38,param_4,8), param_5 == 0)) {
        uVar7 = sk_reuseport_attach_filter(&uStack_38,iVar9);
        break;
      }
      goto LAB_c061ab1e;
    }
    goto LAB_c061a750;
  case 0x34:
    if (param_5 == 4) {
      uVar7 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
      if (param_4 < 0xfffffffc && param_4 + 4 <= uVar7) {
        uVar7 = 0;
      }
      if ((uVar7 == 0) && (param_5 = arm_copy_from_user(&uStack_38,param_4,4), param_5 == 0)) {
        uVar7 = sk_reuseport_attach_bpf(uStack_38,iVar9);
        break;
      }
      goto LAB_c061ab0c;
    }
LAB_c061a750:
    uVar7 = 0xffffffea;
    break;
  case 0x35:
    if (extraout_r2 == 1) {
      iVar1 = *(int *)(iVar9 + 0xc4);
      if (*(int *)(iVar9 + 0x9c) != 0) {
        iVar2 = prandom_u32();
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        *(int *)(iVar9 + 0x9c) = iVar2;
      }
      if (((iVar1 != 0) &&
          (pcVar6 = *(code **)(*(int *)(iVar1 + 0x10) + 0x24), pcVar6 != (code *)0x0)) &&
         (iVar2 = (*pcVar6)(iVar1), iVar1 != iVar2)) {
        *(int *)(iVar9 + 0xc4) = iVar2;
        *(undefined4 *)(iVar9 + 0x5c) = 0xffffffff;
      }
    }
  }
  release_sock(iVar9);
  return uVar7;
}
