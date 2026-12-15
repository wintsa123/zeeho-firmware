// 功能：实现 IP 层 getsockopt 各选项：按 optname 读取并写回 TTL、TOS、选项、分片/拥塞标志、组成员信息与 MTU 等，必要时加锁后拷贝到用户空间。
// 名称：do_ip_getsockopt.constprop.0
// 地址：0xc06578a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
do_ip_getsockopt_constprop_0(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint extraout_r2;
  uint extraout_r2_00;
  uint *puVar5;
  uint *puVar6;
  uint extraout_r3;
  uint uVar7;
  uint *puVar8;
  uint extraout_r3_00;
  int *piVar9;
  uint extraout_r3_01;
  uint uVar10;
  uint *apuStack_140 [2];
  uint uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  uint auStack_12c [2];
  byte bStack_124;
  uint auStack_11c [4];
  uint uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  uint auStack_a0 [33];

  if (param_2 != 0) {
    return 0xffffffa1;
  }
  iVar2 = __get_user_4(param_5,*(int *)(((uint)apuStack_140 & 0xffffe000) + 8) + -1);
  if (iVar2 != 0) {
    return 0xfffffff2;
  }
  if ((int)extraout_r2 < 0) {
    return 0xffffffea;
  }
  if (param_3 == 0x29 || param_3 == 0x30) {
    rtnl_lock();
  }
  lock_sock_nested(param_1,0);
  uVar10 = extraout_r2;
  switch(param_3) {
  case 1:
    auStack_12c[0] = (uint)*(byte *)(param_1 + 0x1e0);
    break;
  case 2:
    auStack_12c[0] = (uint)*(short *)(param_1 + 0x1d0);
    if (auStack_12c[0] == 0xffffffff) {
      auStack_12c[0] = 0;
    }
    break;
  case 3:
    auStack_12c[0] = (*(byte *)(param_1 + 0x1e4) & 0xf) >> 3;
    break;
  case 4:
    iVar2 = *(int *)(param_1 + 0x1d8);
    bStack_124 = 0;
    if (iVar2 != 0) {
      mmiocpy(auStack_12c,(void *)(iVar2 + 8),*(byte *)(iVar2 + 0x10) + 0x10);
    }
    release_sock(param_1);
    if (bStack_124 == 0) {
      uVar3 = __put_user_4(param_5,*(int *)(((uint)apuStack_140 & 0xffffe000) + 8) + -1);
      return uVar3;
    }
    ip_options_undo(auStack_12c);
    uVar10 = extraout_r2;
    if (bStack_124 <= extraout_r2) {
      uVar10 = (uint)bStack_124;
    }
    iVar2 = __put_user_4(param_5,*(int *)(((uint)apuStack_140 & 0xffffe000) + 8) + -1,uVar10);
    if (iVar2 != 0) {
      return 0xfffffff2;
    }
    uVar7 = *(uint *)((extraout_r3_01 & (uint)apuStack_140) + 8);
    if (!CARRY4(param_4,uVar10) && param_4 + uVar10 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      uVar10 = arm_copy_to_user(param_4,auStack_11c);
    }
    goto joined_r0xc0657b8a;
  default:
    release_sock(param_1);
    return 0xffffffa4;
  case 6:
    auStack_12c[0] = (*(ushort *)(param_1 + 0x1d2) & 0xf) >> 3;
    break;
  case 7:
    auStack_12c[0] = (*(ushort *)(param_1 + 0x1d2) & 0x1f) >> 4;
    break;
  case 8:
    auStack_12c[0] = *(ushort *)(param_1 + 0x1d2) & 1;
    break;
  case 9:
    release_sock(param_1);
    if (*(short *)(param_1 + 0xe2) != 1) {
      return 0xffffffa4;
    }
    uVar10 = (uint)*(ushort *)(param_1 + 0x1d2);
    uStack_104 = 0;
    uStack_10c = param_4;
    uStack_108 = extraout_r2;
    if ((int)(uVar10 << 0x1f) < 0) {
      uStack_134 = *(undefined4 *)(param_1 + 4);
      apuStack_140[0] = &uStack_138;
      uStack_138 = *(uint *)(param_1 + 0x1ec);
      uStack_130 = uStack_134;
      put_cmsg(auStack_12c,0,8,0xc);
      uVar10 = (uint)*(ushort *)(param_1 + 0x1d2);
    }
    if ((int)(uVar10 << 0x1e) < 0) {
      uStack_138 = (uint)*(byte *)(param_1 + 0x1e2);
      apuStack_140[0] = &uStack_138;
      put_cmsg(auStack_12c,0,2,4);
      uVar10 = (uint)*(ushort *)(param_1 + 0x1d2);
    }
    if ((int)(uVar10 << 0x1d) < 0) {
      uStack_138 = (uint)*(byte *)(param_1 + 0x1e6);
      apuStack_140[0] = &uStack_138;
      put_cmsg(auStack_12c,0,1,4);
    }
    uVar3 = __put_user_4(param_5,*(int *)(((uint)apuStack_140 & 0xffffe000) + 8) + -1,
                         extraout_r2 - uStack_108);
    return uVar3;
  case 10:
    auStack_12c[0] = (uint)*(byte *)(param_1 + 0x1e3);
    break;
  case 0xb:
    auStack_12c[0] = *(byte *)(param_1 + 0x1e4) & 1;
    break;
  case 0xc:
    auStack_12c[0] = (*(ushort *)(param_1 + 0x1d2) & 3) >> 1;
    break;
  case 0xd:
    auStack_12c[0] = (*(ushort *)(param_1 + 0x1d2) & 7) >> 2;
    break;
  case 0xe:
    auStack_12c[0] = 0;
    iVar2 = *(int *)(param_1 + 0xc4);
    if (iVar2 == 0) {
LAB_c0657c1e:
      if (iVar2 != 0) {
        auStack_12c[0] = (**(code **)(*(int *)(iVar2 + 0x10) + 0x14))(iVar2);
        dst_release(iVar2);
      }
    }
    else {
      piVar9 = (int *)(iVar2 + 0x40);
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        iVar4 = *piVar9;
        if (iVar4 == 0) goto LAB_c0657c18;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar4 + 1;
LAB_c0657c18:
      if (iVar4 != 0) goto LAB_c0657c1e;
    }
    if (auStack_12c[0] == 0) {
      release_sock(param_1);
      return 0xffffff95;
    }
    break;
  case 0xf:
    auStack_12c[0] = (*(byte *)(param_1 + 0x1e4) & 7) >> 2;
    break;
  case 0x12:
    auStack_12c[0] = (*(ushort *)(param_1 + 0x1d2) & 0x3f) >> 5;
    break;
  case 0x13:
    auStack_12c[0] = (*(byte *)(param_1 + 0x1e4) & 0x3f) >> 5;
    break;
  case 0x14:
    auStack_12c[0] = (*(ushort *)(param_1 + 0x1d2) & 0x7f) >> 6;
    break;
  case 0x15:
    auStack_12c[0] = (uint)*(byte *)(param_1 + 0x1e1);
    break;
  case 0x16:
    auStack_12c[0] = (uint)(*(byte *)(param_1 + 0x1e4) >> 7);
    break;
  case 0x17:
    auStack_12c[0] = (*(ushort *)(param_1 + 0x1d2) & 0xff) >> 7;
    break;
  case 0x18:
    auStack_12c[0] = *(byte *)(param_1 + 0x1e5) & 1;
    break;
  case 0x20:
    auStack_12c[0] = *(uint *)(param_1 + 0x1f0);
    if (3 < extraout_r2) {
      uVar10 = 4;
    }
    release_sock(param_1);
    iVar2 = __put_user_4(param_5,*(int *)(((uint)apuStack_140 & 0xffffe000) + 8) + -1,uVar10);
    if (iVar2 != 0) {
      return 0xfffffff2;
    }
    uVar7 = *(uint *)((extraout_r3_00 & (uint)apuStack_140) + 8);
    if (!CARRY4(param_4,uVar10) && param_4 + uVar10 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      uVar10 = arm_copy_to_user(param_4,auStack_12c);
    }
    goto joined_r0xc0657b8a;
  case 0x21:
    auStack_12c[0] = (uint)*(byte *)(param_1 + 0x1e2);
    break;
  case 0x22:
    auStack_12c[0] = (*(byte *)(param_1 + 0x1e4) & 0x1f) >> 4;
    break;
  case 0x29:
    if (extraout_r2 < 0x10) {
LAB_c0657d94:
      uVar3 = 0xffffffea;
      goto LAB_c0657a84;
    }
    puVar8 = *(uint **)(((uint)apuStack_140 & 0xffffe000) + 8);
    puVar5 = (uint *)(param_4 + 0x10);
    puVar6 = puVar5;
    if (param_4 < 0xfffffff0) {
      puVar6 = (uint *)((int)puVar5 + (-1 - (int)puVar8));
    }
    if (param_4 < 0xfffffff0 && puVar5 <= puVar8) {
      puVar8 = (uint *)0x0;
    }
    if (puVar8 == (uint *)0x0) {
      iVar2 = arm_copy_from_user(auStack_12c,param_4,0x10);
      puVar6 = auStack_12c;
      puVar5 = (uint *)((0x10 - iVar2) + (int)puVar6);
      if (iVar2 == 0) {
        uVar3 = ip_mc_msfget(param_1,auStack_12c,param_4,param_5);
        goto LAB_c0657a84;
      }
    }
    else {
      puVar5 = auStack_12c;
      iVar2 = 0x10;
    }
    goto LAB_c0657e58;
  case 0x30:
    if (extraout_r2 < 0x8c) goto LAB_c0657d94;
    puVar8 = *(uint **)(((uint)apuStack_140 & 0xffffe000) + 8);
    puVar5 = (uint *)(param_4 + 0x8c);
    puVar6 = puVar5;
    if (param_4 < 0xffffff74) {
      puVar6 = (uint *)((int)puVar5 + (-1 - (int)puVar8));
    }
    if (param_4 < 0xffffff74 && puVar5 <= puVar8) {
      puVar8 = (uint *)0x0;
    }
    if (puVar8 == (uint *)0x0) {
      iVar2 = arm_copy_from_user(auStack_12c,param_4,0x8c);
      puVar6 = auStack_12c;
      puVar5 = (uint *)((0x8c - iVar2) + (int)puVar6);
      if (iVar2 == 0) {
        uVar3 = ip_mc_gsfget(param_1,auStack_12c,param_4,param_5);
        goto LAB_c0657a84;
      }
    }
    else {
      puVar5 = auStack_12c;
      iVar2 = 0x8c;
    }
LAB_c0657e58:
    __memzero(puVar5,iVar2,puVar6);
    uVar3 = 0xfffffff2;
LAB_c0657a84:
    release_sock(param_1);
    if (!(param_3 == 0x29 || param_3 == 0x30)) {
      return uVar3;
    }
    rtnl_unlock();
    return uVar3;
  case 0x31:
    auStack_12c[0] = (*(byte *)(param_1 + 0x1e4) & 0x7f) >> 6;
    break;
  case 0x32:
    uVar7 = *(uint *)(param_1 + 0x1e8);
    auStack_12c[0] =
         uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  }
  release_sock(param_1);
  if ((extraout_r2 - 1 < 3) && (auStack_12c[0] < 0x100)) {
    uVar10 = (uint)apuStack_140 & 0xffffe000;
    uStack_138 = CONCAT31(uStack_138._1_3_,(char)auStack_12c[0]);
    iVar2 = __put_user_4(param_5,*(int *)(uVar10 + 8) + -1,1);
    if (iVar2 != 0) {
      return 0xfffffff2;
    }
    uVar10 = *(uint *)(uVar10 + 8);
    if (!CARRY4(param_4,extraout_r2_00) && param_4 + extraout_r2_00 <= uVar10) {
      uVar10 = 0;
    }
    if (uVar10 != 0) {
      return 0xfffffff2;
    }
    uVar10 = arm_copy_to_user(param_4,&uStack_138);
  }
  else {
    if (3 < extraout_r2) {
      uVar10 = 4;
    }
    iVar2 = __put_user_4(param_5,*(int *)(((uint)apuStack_140 & 0xffffe000) + 8) + -1,uVar10);
    if (iVar2 != 0) {
      return 0xfffffff2;
    }
    uVar7 = *(uint *)((extraout_r3 & (uint)apuStack_140) + 8);
    if (!CARRY4(param_4,uVar10) && param_4 + uVar10 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      uVar10 = arm_copy_to_user(param_4,auStack_12c);
    }
  }
joined_r0xc0657b8a:
  if (uVar10 == 0) {
    return 0;
  }
  return 0xfffffff2;
}
