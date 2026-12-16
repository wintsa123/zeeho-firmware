// 功能：实现 IP 层 setsockopt 各选项：处理 TTL、TOS、选项、源路由、组播成员/过滤、组播接口、保留路由等，包含权限检查、用户态拷贝与组播状态更新。
// 名称：do_ip_setsockopt.constprop.0
// 地址：0xc065812c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint do_ip_setsockopt_constprop_0(int *param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  undefined1 uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  byte extraout_r2;
  uint extraout_r2_00;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  byte in_Q;
  undefined8 uVar23;
  longlong lVar24;
  uint auStack_150 [3];
  uint uStack_144;
  uint uStack_13c;
  uint uStack_138;
  undefined4 uStack_134;
  uint auStack_130 [4];
  uint uStack_120;
  uint uStack_11c;
  uint auStack_118 [30];
  short asStack_a0 [2];
  undefined4 uStack_9c;
  uint auStack_98 [30];

  if (param_2 - 0x23U < 0xe) {
    rtnl_lock();
    lock_sock_nested(param_1,0);
    switch(param_2) {
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
      if (param_4 != 0xc) {
LAB_c0658de6:
        release_sock(param_1);
        goto LAB_c065842c;
      }
      bVar22 = true;
LAB_c06584aa:
      puVar7 = auStack_130;
      uVar14 = *(uint *)(((uint)auStack_150 & 0xffffe000) + 8);
      if (param_3 < 0xfffffff4 && param_3 + 0xc <= uVar14) {
        uVar14 = 0;
      }
      if (uVar14 == 0) {
        uVar14 = arm_copy_from_user(puVar7,param_3,0xc);
        if (uVar14 == 0) {
          uVar10 = 0;
          if (param_2 == 0x26) {
            uVar18 = 1;
          }
          else {
            uVar18 = uVar10;
            if (param_2 != 0x25) {
              if (param_2 == 0x27) {
                auStack_130[3] = auStack_130[0];
                uStack_120 = auStack_130[1];
                uStack_11c = uVar14;
                lVar24 = ip_mc_join_group(param_1,auStack_130 + 3);
                if (((int)lVar24 != 0) && ((int)lVar24 != -0x62)) goto LAB_c065848c;
                uVar10 = 1;
                uVar18 = 1;
              }
              else {
                uVar10 = 1;
              }
            }
          }
          auStack_150[0] = 0;
          lVar24 = ip_mc_source(uVar18,uVar10,param_1,puVar7);
          goto LAB_c065848c;
        }
        puVar7 = (uint *)((int)puVar7 + (0xc - uVar14));
      }
      else {
        uVar14 = 0xc;
      }
      break;
    case 0x29:
      if (param_4 < 0x10) goto LAB_c0658de6;
      if ((0x2800 < param_4) || (iVar12 = __kmalloc(param_4,0x24000c0), iVar12 == 0)) {
LAB_c0658e34:
        uVar14 = 0xffffff97;
        release_sock(param_1);
        goto LAB_c0658496;
      }
      bVar22 = true;
LAB_c065852c:
      uVar14 = *(uint *)(((uint)auStack_150 & 0xffffe000) + 8);
      if (!CARRY4(param_3,param_4) && param_3 + param_4 <= uVar14) {
        uVar14 = 0;
      }
      if (uVar14 == 0) {
        uVar14 = arm_copy_from_user(iVar12,param_3,param_4);
        if (uVar14 == 0) {
          if ((*(uint *)(iVar12 + 0xc) < 0x3ffffffc) && (*(uint *)(iVar12 + 0xc) == 0)) {
            if (param_4 < 0x10) {
              kfree(iVar12);
              lVar24 = CONCAT44(extraout_r1_03,0xffffffea);
            }
            else {
              uVar10 = ip_mc_msfilter(param_1,iVar12,0);
              kfree(iVar12);
              lVar24 = CONCAT44(extraout_r1_12,uVar10);
            }
          }
          else {
            kfree(iVar12);
            lVar24 = CONCAT44(extraout_r1_10,0xffffff97);
          }
          goto LAB_c065848c;
        }
        iVar6 = iVar12 + (param_4 - uVar14);
        param_4 = uVar14;
      }
      else {
        iVar6 = iVar12;
      }
      __memzero(iVar6,param_4);
      kfree(iVar12);
      lVar24 = CONCAT44(extraout_r1_13,0xfffffff2);
      goto LAB_c065848c;
    case 0x2a:
    case 0x2d:
      bVar22 = true;
LAB_c0658388:
      if (param_4 < 0x84) {
LAB_c065841e:
        release_sock(param_1);
        if (!bVar22) {
          return 0xffffffea;
        }
LAB_c065842c:
        rtnl_unlock();
        return 0xffffffea;
      }
      uVar14 = *(uint *)(((uint)auStack_150 & 0xffffe000) + 8);
      if (param_3 < 0xffffff7c && param_3 + 0x84 <= uVar14) {
        uVar14 = 0;
      }
      if (uVar14 == 0) {
        uVar14 = arm_copy_from_user(auStack_130 + 3,param_3,0x84);
        puVar7 = (uint *)((int)asStack_a0 - uVar14);
        if (uVar14 == 0) {
          if ((uStack_120 & 0xffff) == 2) {
            __memzero(auStack_130,0xc);
            auStack_130[0] = uStack_11c;
            auStack_130[2] = auStack_130[3];
            if (param_2 == 0x2a) {
              lVar24 = ip_mc_join_group(param_1,auStack_130);
            }
            else {
              lVar24 = ip_mc_leave_group();
            }
            goto LAB_c065848c;
          }
          goto LAB_c065841e;
        }
      }
      else {
        puVar7 = auStack_130 + 3;
        uVar14 = 0x84;
      }
      break;
    case 0x2b:
    case 0x2c:
    case 0x2e:
    case 0x2f:
      if (param_4 != 0x104) goto LAB_c0658de6;
      bVar22 = true;
LAB_c0658440:
      uVar14 = *(uint *)(((uint)auStack_150 & 0xffffe000) + 8);
      if (param_3 < 0xfffffefc && param_3 + 0x104 <= uVar14) {
        uVar14 = 0;
      }
      if (uVar14 == 0) {
        uVar23 = arm_copy_from_user(auStack_130 + 3,param_3,0x104);
        uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar14 = (uint)uVar23;
        puVar7 = (uint *)((int)(auStack_130 + 3) + (0x104 - uVar14));
        if (uVar14 == 0) {
          if (((short)uStack_120 == 2) && (asStack_a0[0] == 2)) {
            uStack_13c = uStack_11c;
            uStack_134 = uStack_9c;
            uVar10 = 0;
            uStack_138 = uVar14;
            if (param_2 == 0x2b) {
              uVar18 = 1;
            }
            else {
              uVar18 = uVar10;
              if (param_2 != 0x2c) {
                if (param_2 == 0x2e) {
                  auStack_130[0] = uStack_11c;
                  auStack_130[2] = auStack_130[3];
                  auStack_130[1] = uVar14;
                  lVar24 = ip_mc_join_group(param_1,auStack_130);
                  if (((int)lVar24 != 0) && ((int)lVar24 != -0x62)) goto LAB_c065848c;
                  uVar10 = 1;
                  auStack_130[3] = auStack_130[2];
                  uVar18 = 1;
                }
                else {
                  uVar10 = 1;
                }
              }
            }
            auStack_150[0] = auStack_130[3];
            lVar24 = ip_mc_source(uVar18,uVar10,param_1,&uStack_13c);
            goto LAB_c065848c;
          }
          goto LAB_c0658488;
        }
      }
      else {
        puVar7 = auStack_130 + 3;
        uVar14 = 0x104;
      }
      break;
    case 0x30:
      if (param_4 < 0x8c) goto LAB_c0658de6;
      if ((0x2800 < param_4) ||
         (puVar8 = (undefined4 *)__kmalloc(param_4,0x24000c0), puVar8 == (undefined4 *)0x0))
      goto LAB_c0658e34;
      bVar22 = true;
LAB_c06585be:
      uVar14 = *(uint *)(((uint)auStack_150 & 0xffffe000) + 8);
      if (!CARRY4(param_3,param_4) && param_3 + param_4 <= uVar14) {
        uVar14 = 0;
      }
      if (uVar14 == 0) {
        uVar14 = arm_copy_from_user(puVar8,param_3,param_4);
        if (uVar14 != 0) {
          puVar9 = (undefined4 *)((param_4 - uVar14) + (int)puVar8);
          param_4 = uVar14;
          goto LAB_c0659068;
        }
        puVar9 = (undefined4 *)0x0;
        if (((uint)puVar8[0x22] < 0x1ffffff) && (puVar8[0x22] == 0)) {
          if (param_4 < 0x8c) {
            uVar10 = 0xffffffea;
          }
          else {
            uStack_144 = uVar14;
            puVar9 = (undefined4 *)__kmalloc(0x10,0x24000c0);
            if (puVar9 == (undefined4 *)0x0) goto LAB_c0658ec0;
            if (*(short *)(puVar8 + 1) == 2) {
              uVar10 = puVar8[2];
              uVar14 = puVar8[0x22];
              uVar18 = *puVar8;
              puVar9[2] = puVar8[0x21];
              puVar9[3] = uVar14;
              *puVar9 = uVar10;
              puVar9[1] = uStack_144;
              if (uVar14 != 0) {
                puVar19 = puVar9 + 3;
                puVar11 = puVar8;
                uVar13 = uStack_144;
                do {
                  uVar13 = uVar13 + 1;
                  if (*(short *)(puVar11 + 0x23) != 2) goto LAB_c0658674;
                  puVar1 = puVar11 + 0x24;
                  puVar11 = puVar11 + 0x20;
                  puVar19 = puVar19 + 1;
                  *puVar19 = *puVar1;
                } while (uVar13 != uVar14);
              }
              kfree(puVar8);
              uVar10 = ip_mc_msfilter(param_1,puVar9,uVar18);
              puVar8 = (undefined4 *)0x0;
            }
            else {
LAB_c0658674:
              uVar10 = 0xffffff9d;
            }
          }
        }
        else {
LAB_c0658ec0:
          uVar10 = 0xffffff97;
        }
      }
      else {
        puVar9 = puVar8;
LAB_c0659068:
        uVar10 = 0xfffffff2;
        __memzero(puVar9,param_4);
        puVar9 = (undefined4 *)0x0;
      }
      kfree(puVar9);
      kfree(puVar8);
      lVar24 = CONCAT44(extraout_r1_04,uVar10);
      goto LAB_c065848c;
    default:
      bVar22 = true;
      uVar14 = extraout_r1;
LAB_c06586aa:
      if ((int)((uint)*(byte *)(param_1 + 0x79) << 0x1e) < 0) {
        lVar24 = CONCAT44(uVar14,0xffffffb9);
        goto LAB_c065848c;
      }
      if (param_4 < 8) goto LAB_c065841e;
      if (0xb < param_4) {
        uVar14 = *(uint *)(((uint)auStack_150 & 0xffffe000) + 8);
        if (param_3 < 0xfffffff4 && param_3 + 0xc <= uVar14) {
          uVar14 = 0;
        }
        if (uVar14 == 0) {
          iVar12 = arm_copy_from_user(auStack_130 + 3,param_3,0xc);
          if (iVar12 == 0) goto LAB_c06586f4;
        }
        else {
          iVar12 = 0xc;
        }
        __memzero((0xc - iVar12) + (int)(auStack_130 + 3));
        lVar24 = CONCAT44(extraout_r1_14,0xfffffff2);
        goto LAB_c065848c;
      }
      __memzero(auStack_130 + 3,0xc);
      uVar14 = *(uint *)(((uint)auStack_150 & 0xffffe000) + 8);
      if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar14) {
        uVar14 = 0;
      }
      if (uVar14 == 0) {
        iVar12 = arm_copy_from_user(auStack_130 + 3,param_3,8);
        if (iVar12 == 0) {
LAB_c06586f4:
          if (param_2 == 0x23) {
            lVar24 = ip_mc_join_group(param_1,auStack_130 + 3);
          }
          else {
            lVar24 = ip_mc_leave_group(param_1,auStack_130 + 3);
          }
          goto LAB_c065848c;
        }
      }
      else {
LAB_c06590b2:
        iVar12 = 8;
      }
LAB_c0658e96:
      __memzero((int)auStack_118 + (-4 - iVar12));
      lVar24 = CONCAT44(extraout_r1_09,0xfffffff2);
      goto LAB_c065848c;
    }
LAB_c0658e48:
    __memzero(puVar7,uVar14);
    lVar24 = CONCAT44(extraout_r1_08,0xfffffff2);
    goto LAB_c065848c;
  }
  iVar12 = param_2 + -1;
  switch(iVar12) {
  case 0:
  case 1:
  case 2:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x20:
  case 0x21:
  case 0x30:
  case 0x31:
    if (param_4 < 4) {
      if (param_4 == 0) {
        lock_sock_nested(param_1,0);
        uVar14 = extraout_r1_02;
        switch(iVar12) {
        case 0:
          goto switchD_c06582aa_caseD_0;
        case 1:
        case 0xe:
        case 0x14:
        case 0x21:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x2a:
        case 0x2b:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
          goto switchD_c065831e_caseD_1;
        case 2:
          goto switchD_c06582aa_caseD_2;
        case 3:
          goto switchD_c06582aa_caseD_3;
        case 4:
          goto switchD_c06582aa_caseD_4;
        case 5:
          goto switchD_c06582aa_caseD_5;
        case 6:
          goto switchD_c06582aa_caseD_6;
        case 7:
          goto switchD_c06582aa_caseD_7;
        default:
          goto switchD_c06582aa_caseD_8;
        case 9:
          goto switchD_c06582aa_caseD_9;
        case 10:
          goto switchD_c06582aa_caseD_a;
        case 0xb:
          goto switchD_c06582aa_caseD_b;
        case 0xc:
          goto switchD_c06582aa_caseD_c;
        case 0xf:
        case 0x10:
          goto switchD_c06582aa_caseD_f;
        case 0x11:
          goto switchD_c06582aa_caseD_11;
        case 0x12:
          goto switchD_c06582aa_caseD_12;
        case 0x13:
          goto switchD_c06582aa_caseD_13;
        case 0x15:
          goto switchD_c06582aa_caseD_15;
        case 0x16:
          goto switchD_c06582aa_caseD_16;
        case 0x17:
          goto switchD_c06582aa_caseD_17;
        case 0x1f:
          goto switchD_c06582aa_caseD_1f;
        case 0x20:
          goto switchD_c06582aa_caseD_20;
        case 0x22:
        case 0x23:
          goto switchD_c06582aa_caseD_22;
        case 0x29:
        case 0x2c:
          goto switchD_c06582aa_caseD_29;
        }
      }
      iVar6 = __get_user_1(param_3,*(int *)(((uint)auStack_150 & 0xffffe000) + 8) + -1);
      if (iVar6 != 0) {
        return 0xfffffff2;
      }
      uVar17 = (uint)extraout_r2;
    }
    else {
      iVar6 = __get_user_4(param_3,*(int *)(((uint)auStack_150 & 0xffffe000) + 8) + -1);
      uVar17 = extraout_r2_00;
      if (iVar6 != 0) {
        return 0xfffffff2;
      }
    }
    break;
  default:
    lock_sock_nested(param_1,0);
    uVar14 = extraout_r1_01;
    switch(iVar12) {
    case 0:
switchD_c06582aa_caseD_0:
      uVar17 = 0;
      goto switchD_c0658212_caseD_0;
    case 1:
      uVar13 = 0xffffffea;
      goto LAB_c0658946;
    case 2:
switchD_c06582aa_caseD_2:
      if (*(short *)((int)param_1 + 0xe2) == 3) {
        *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) & 0xf7;
        release_sock(param_1);
        return 0;
      }
      goto switchD_c06582aa_caseD_8;
    case 3:
      goto switchD_c06582aa_caseD_3;
    case 4:
switchD_c06582aa_caseD_4:
      uVar10 = 0;
      goto LAB_c0658a16;
    case 5:
switchD_c06582aa_caseD_5:
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xfff7;
      release_sock(param_1);
      return 0;
    case 6:
switchD_c06582aa_caseD_6:
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xffef;
      release_sock(param_1);
      return 0;
    case 7:
switchD_c06582aa_caseD_7:
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xfffe;
      release_sock(param_1);
      return 0;
    default:
      goto switchD_c06582aa_caseD_8;
    case 9:
switchD_c06582aa_caseD_9:
      *(undefined1 *)((int)param_1 + 0x1e3) = 0;
      release_sock(param_1);
      return 0;
    case 10:
switchD_c06582aa_caseD_a:
      *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) & 0xfe;
      skb_queue_purge(param_1 + 0x47);
      release_sock(param_1);
      return 0;
    case 0xb:
switchD_c06582aa_caseD_b:
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xfffd;
      release_sock(param_1);
      return 0;
    case 0xc:
switchD_c06582aa_caseD_c:
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xfffb;
      release_sock(param_1);
      return 0;
    case 0xf:
    case 0x10:
      goto switchD_c06582aa_caseD_f;
    case 0x11:
switchD_c06582aa_caseD_11:
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xffdf;
      release_sock(param_1);
      return 0;
    case 0x12:
switchD_c06582aa_caseD_12:
      uVar17 = 0;
      goto LAB_c06589ee;
    case 0x13:
switchD_c06582aa_caseD_13:
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xffbf;
      release_sock(param_1);
      return 0;
    case 0x14:
      if (param_4 != 0) {
        *(undefined1 *)((int)param_1 + 0x1e1) = 0;
        release_sock(param_1);
        return 0;
      }
      break;
    case 0x15:
switchD_c06582aa_caseD_15:
      if (*(short *)((int)param_1 + 0xe2) == 3) {
        *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) & 0x7f;
        release_sock(param_1);
        return 0;
      }
      goto switchD_c06582aa_caseD_8;
    case 0x16:
switchD_c06582aa_caseD_16:
      uVar4 = *(ushort *)((int)param_1 + 0x1d2);
      uVar13 = uVar4 & 0x80;
      if ((uVar4 & 0x80) == 0) goto LAB_c0658946;
      if (*(char *)((int)param_1 + 0x1e7) != '\0') {
        *(char *)((int)param_1 + 0x1e7) = *(char *)((int)param_1 + 0x1e7) + -1;
      }
      bVar22 = false;
      lVar24 = (ulonglong)uVar14 << 0x20;
      *(ushort *)((int)param_1 + 0x1d2) = uVar4 & 0xff7f;
      goto LAB_c065848c;
    case 0x17:
switchD_c06582aa_caseD_17:
      *(byte *)((int)param_1 + 0x1e5) = *(byte *)((int)param_1 + 0x1e5) & 0xfe;
      release_sock(param_1);
      return 0;
    case 0x1f:
      goto switchD_c06582aa_caseD_1f;
    case 0x20:
switchD_c06582aa_caseD_20:
      if (param_4 != 0 && *(short *)((int)param_1 + 0xe2) != 1) {
        *(undefined1 *)((int)param_1 + 0x1e2) = 0;
        release_sock(param_1);
        return 0;
      }
      break;
    case 0x21:
      if (param_4 != 0) {
        *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) & 0xef;
        release_sock(param_1);
        return 0;
      }
      break;
    case 0x22:
    case 0x23:
      goto switchD_c06582aa_caseD_22;
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
      goto switchD_c06582aa_caseD_24;
    case 0x28:
      goto switchD_c06582aa_caseD_28;
    case 0x29:
    case 0x2c:
      goto switchD_c06582aa_caseD_29;
    case 0x2a:
    case 0x2b:
    case 0x2d:
    case 0x2e:
      goto switchD_c06582aa_caseD_2a;
    case 0x2f:
      goto switchD_c06582aa_caseD_2f;
    case 0x30:
      if (param_4 != 0) {
        *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) & 0xbf;
        release_sock(param_1);
        return 0;
      }
      break;
    case 0x31:
      if (param_4 == 4) {
        param_1[0x7a] = 0;
        release_sock(param_1);
        return 0;
      }
    }
    goto switchD_c065831e_caseD_1;
  }
  lock_sock_nested(param_1,0);
  uVar5 = (undefined1)uVar17;
  uVar14 = extraout_r1_00;
  switch(iVar12) {
  case 0:
switchD_c0658212_caseD_0:
    if (*(short *)((int)param_1 + 0xe2) == 1) {
      uVar17 = uVar17 & 0xfffffffc | *(byte *)(param_1 + 0x78) & 3;
    }
    if (*(byte *)(param_1 + 0x78) == uVar17) {
      bVar22 = false;
      lVar24 = (ulonglong)uVar14 << 0x20;
    }
    else {
      *(char *)(param_1 + 0x78) = (char)uVar17;
      bVar2 = (&DAT_c06f97e4)[(uVar17 & 0x1f) >> 1];
      param_1[0x17] = -1;
      param_1[0x4f] = (uint)bVar2;
      piVar15 = param_1 + 0x31;
      HintPreloadData(piVar15);
      do {
        ExclusiveAccess(piVar15);
        iVar12 = *piVar15;
        bVar22 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar22);
      *piVar15 = 0;
      dst_release(iVar12);
      lVar24 = (ulonglong)extraout_r1_05 << 0x20;
      bVar22 = false;
    }
    goto LAB_c065848c;
  case 1:
    uVar13 = uVar17 - 1;
    bVar22 = 0xfffffffe < uVar17;
    bVar21 = uVar17 == 0xffffffff;
    if (!bVar21) {
      bVar22 = 0xfd < uVar13;
    }
    bVar20 = uVar13 == 0xfe;
    if (!bVar22 || (bVar21 || bVar20)) {
      *(short *)(param_1 + 0x74) = (short)uVar17;
      uVar13 = 0;
    }
    if (bVar22 && (!bVar21 && !bVar20)) {
      uVar13 = 1;
    }
    if (!bVar22 || (bVar21 || bVar20)) goto LAB_c0658946;
    break;
  case 2:
    if (*(short *)((int)param_1 + 0xe2) == 3) {
      lVar24 = (ulonglong)extraout_r1_00 << 0x20;
      bVar22 = false;
      *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) & 0xf7 | (uVar17 != 0) << 3;
    }
    else {
LAB_c0658800:
      bVar22 = false;
      lVar24 = CONCAT44(extraout_r1_00,0xffffffa4);
    }
    goto LAB_c065848c;
  case 3:
switchD_c06582aa_caseD_3:
    auStack_130[3] = 0;
    if (0x28 < param_4) break;
    lVar24 = ip_options_get_from_user(&DAT_c082e2c8,auStack_130 + 3,param_3,param_4);
    if ((int)lVar24 == 0) {
      iVar12 = param_1[0x76];
      uVar14 = (uint)*(byte *)(param_1 + 0x79) << 0x1e;
      if (((int)uVar14 < 0) &&
         (((short)param_1[4] == 2 ||
          ((-1 < (0x480 >> *(sbyte *)((int)param_1 + 0x12)) << 0x1f && (*param_1 != 0x600007f))))))
      {
        if (iVar12 != 0) {
          *(ushort *)((int)param_1 + 0x2da) =
               *(short *)((int)param_1 + 0x2da) - (ushort)*(byte *)(iVar12 + 0x10);
        }
        if (auStack_130[3] != 0) {
          *(ushort *)((int)param_1 + 0x2da) =
               (ushort)*(byte *)(auStack_130[3] + 0x10) + *(short *)((int)param_1 + 0x2da);
        }
        (*(code *)param_1[0xb4])(param_1,param_1[0xb1]);
        uVar14 = extraout_r1_06;
      }
      lVar24 = (ulonglong)uVar14 << 0x20;
      param_1[0x76] = auStack_130[3];
      if (iVar12 != 0) {
        call_rcu_sched(iVar12,0);
        lVar24 = (ulonglong)extraout_r1_07 << 0x20;
      }
    }
    goto LAB_c06588ea;
  case 4:
    uVar10 = 0;
    if (uVar17 != 0) {
      uVar10 = 1;
    }
LAB_c0658a16:
    bVar22 = false;
    lVar24 = ip_ra_control(param_1,uVar10);
    goto LAB_c065848c;
  case 5:
    if (uVar17 == 0) {
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xfff7;
      release_sock(param_1);
      return 0;
    }
    uVar13 = 0;
    *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) | 8;
    goto LAB_c0658946;
  case 6:
    if (uVar17 == 0) {
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xffef;
      release_sock(param_1);
      return 0;
    }
    uVar13 = 0;
    *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) | 0x10;
    goto LAB_c0658946;
  case 7:
    if (uVar17 == 0) {
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xfffe;
      release_sock(param_1);
      return 0;
    }
    uVar13 = 0;
    *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) | 1;
    goto LAB_c0658946;
  default:
switchD_c06582aa_caseD_8:
    release_sock(param_1);
    return 0xffffffa4;
  case 9:
    if (uVar17 < 6) {
      *(undefined1 *)((int)param_1 + 0x1e3) = uVar5;
      release_sock(param_1);
      return 0;
    }
    break;
  case 10:
    *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) & 0xfe | uVar17 != 0;
    if (uVar17 == 0) {
      skb_queue_purge(param_1 + 0x47);
      release_sock(param_1);
      return 0;
    }
    goto LAB_c0658abe;
  case 0xb:
    if (uVar17 == 0) {
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xfffd;
      release_sock(param_1);
      return 0;
    }
    uVar13 = 0;
    *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) | 2;
    goto LAB_c0658946;
  case 0xc:
    if (uVar17 == 0) {
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xfffb;
      release_sock(param_1);
      return 0;
    }
    uVar13 = 0;
    *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) | 4;
    goto LAB_c0658946;
  case 0xe:
    if (param_4 != 0) {
      *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) & 0xfb | (uVar17 != 0) << 2;
      release_sock(param_1);
      return 0;
    }
    break;
  case 0xf:
  case 0x10:
switchD_c06582aa_caseD_f:
    iVar12 = ns_capable(DAT_c082e2f8,0xc);
    if (iVar12 == 0) {
      release_sock(param_1);
      return 0xffffffff;
    }
    lVar24 = xfrm_user_policy(param_1,param_2,param_3,param_4);
LAB_c06588ea:
    bVar22 = false;
    goto LAB_c065848c;
  case 0x11:
    if (uVar17 == 0) {
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xffdf;
      release_sock(param_1);
      return 0;
    }
    uVar13 = 0;
    *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) | 0x20;
    goto LAB_c0658946;
  case 0x12:
    if (uVar17 != 0) {
      uVar23 = ns_capable(DAT_c082e2f8,0xd);
      uVar14 = (uint)((ulonglong)uVar23 >> 0x20);
      if ((int)uVar23 == 0) {
        uVar23 = ns_capable(DAT_c082e2f8,0xc);
        uVar14 = (uint)((ulonglong)uVar23 >> 0x20);
        if ((int)uVar23 == 0) {
          uVar13 = 0xffffffff;
          goto LAB_c0658946;
        }
      }
    }
LAB_c06589ee:
    if (param_4 != 0) {
      *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) & 0xdf | (uVar17 != 0) << 5;
      uVar13 = 0;
      goto LAB_c0658946;
    }
    break;
  case 0x13:
    if (uVar17 == 0) {
      *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) & 0xffbf;
      release_sock(param_1);
      return 0;
    }
    uVar13 = 0;
    *(ushort *)((int)param_1 + 0x1d2) = *(ushort *)((int)param_1 + 0x1d2) | 0x40;
    goto LAB_c0658946;
  case 0x14:
    if ((param_4 != 0) && (uVar17 < 0x100)) {
      *(undefined1 *)((int)param_1 + 0x1e1) = uVar5;
      release_sock(param_1);
      return 0;
    }
    break;
  case 0x15:
    if (*(short *)((int)param_1 + 0xe2) != 3) goto LAB_c0658800;
    lVar24 = (ulonglong)extraout_r1_00 << 0x20;
    bVar22 = false;
    *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) & 0x7f | (uVar17 != 0) << 7;
    goto LAB_c065848c;
  case 0x16:
    if (uVar17 == 0) goto switchD_c06582aa_caseD_16;
    uVar4 = *(ushort *)((int)param_1 + 0x1d2);
    uVar13 = uVar4 & 0x80;
    if ((uVar4 & 0x80) == 0) {
      uVar14 = (uint)*(byte *)((int)param_1 + 0x1e7);
      *(ushort *)((int)param_1 + 0x1d2) = uVar4 | 0x80;
      *(byte *)((int)param_1 + 0x1e7) = *(byte *)((int)param_1 + 0x1e7) + 1;
      goto LAB_c0658946;
    }
LAB_c0658abe:
    uVar13 = 0;
LAB_c0658946:
    release_sock(param_1,uVar14);
    return uVar13;
  case 0x17:
    *(byte *)((int)param_1 + 0x1e5) = *(byte *)((int)param_1 + 0x1e5) & 0xfe | uVar17 != 0;
    release_sock(param_1);
    return 0;
  case 0x1f:
switchD_c06582aa_caseD_1f:
    sVar3 = *(short *)((int)param_1 + 0xe2);
    bVar22 = sVar3 != 0;
    if (sVar3 != 1) {
      bVar22 = 2 < param_4;
    }
    if (!bVar22 || (sVar3 == 1 || param_4 == 3)) {
      bVar22 = false;
      goto LAB_c065841e;
    }
    bVar22 = false;
    if (0xb < param_4) {
      uVar14 = *(uint *)(((uint)auStack_150 & 0xffffe000) + 8);
      if (param_3 < 0xfffffff4 && param_3 + 0xc <= uVar14) {
        uVar14 = 0;
      }
      if (uVar14 == 0) {
        uVar14 = arm_copy_from_user(auStack_130 + 3,param_3,0xc);
        if (uVar14 == 0) goto LAB_c06587da;
        puVar7 = (uint *)((0xc - uVar14) + (int)(auStack_130 + 3));
      }
      else {
        puVar7 = auStack_130 + 3;
        uVar14 = 0xc;
      }
      goto LAB_c0658e48;
    }
    __memzero(auStack_130 + 3,0xc);
    uVar14 = *(uint *)(((uint)auStack_150 & 0xffffe000) + 8);
    if (param_4 < 8) {
      if (param_3 < 0xfffffffc && param_3 + 4 <= uVar14) {
        uVar14 = 0;
      }
      if (uVar14 == 0) {
        iVar12 = arm_copy_from_user(&uStack_120,param_3,4);
        if (iVar12 == 0) goto LAB_c06587da;
      }
      else {
        iVar12 = 4;
      }
      __memzero((4 - iVar12) + (int)&uStack_120);
      lVar24 = CONCAT44(extraout_r1_11,0xfffffff2);
    }
    else {
      if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar14) {
        uVar14 = 0;
      }
      if (uVar14 != 0) goto LAB_c06590b2;
      iVar12 = arm_copy_from_user(auStack_130 + 3,param_3,8);
      if (iVar12 != 0) goto LAB_c0658e96;
LAB_c06587da:
      if (uStack_11c == 0) {
        if (uStack_120 != 0) {
          uVar23 = __ip_dev_find(&DAT_c082e2c8,uStack_120,1);
          uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
          iVar12 = (int)uVar23;
          bVar21 = iVar12 == 0;
          if (bVar21) goto LAB_c0658488;
          uStack_11c = *(uint *)(iVar12 + 0xc0);
          goto LAB_c0658f1a;
        }
        param_1[0x7b] = 0;
        param_1[0x7c] = 0;
        lVar24 = 0;
      }
      else {
        uVar23 = dev_get_by_index(&DAT_c082e2c8,uStack_11c);
        uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
        iVar12 = (int)uVar23;
        bVar21 = false;
        if (iVar12 == 0) {
LAB_c0658488:
          lVar24 = CONCAT44(uVar10,0xffffff9d);
        }
        else {
LAB_c0658f1a:
          uVar14 = (uint)(byte)((iVar12 < 0) << 4 | bVar21 << 3 | 4U | in_Q) << 0x1b;
          disableIRQinterrupts();
          **(int **)(iVar12 + 0x29c) = **(int **)(iVar12 + 0x29c) + -1;
          if ((param_1[5] == 0) || (param_1[5] == uStack_11c)) {
            lVar24 = (ulonglong)uVar14 << 0x20;
            param_1[0x7b] = uStack_11c;
            param_1[0x7c] = uStack_120;
          }
          else {
            lVar24 = CONCAT44(uVar14,0xffffffea);
          }
        }
      }
    }
LAB_c065848c:
    uVar14 = (uint)lVar24;
    release_sock(param_1,(int)((ulonglong)lVar24 >> 0x20));
    if (!bVar22) {
      return uVar14;
    }
LAB_c0658496:
    rtnl_unlock();
    return uVar14;
  case 0x20:
    if (param_4 != 0 && *(short *)((int)param_1 + 0xe2) != 1) {
      if (uVar17 == 0xffffffff) {
        *(undefined1 *)((int)param_1 + 0x1e2) = 1;
        release_sock(param_1);
        return 0;
      }
      if (uVar17 < 0x100) {
        *(undefined1 *)((int)param_1 + 0x1e2) = uVar5;
        release_sock(param_1);
        return 0;
      }
    }
    break;
  case 0x21:
    if (param_4 != 0) {
      *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) & 0xef | (uVar17 != 0) << 4;
      release_sock(param_1);
      return 0;
    }
    break;
  case 0x22:
  case 0x23:
switchD_c06582aa_caseD_22:
    bVar22 = false;
    goto LAB_c06586aa;
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
switchD_c06582aa_caseD_24:
    if (param_4 != 0xc) break;
    bVar22 = false;
    goto LAB_c06584aa;
  case 0x28:
switchD_c06582aa_caseD_28:
    if (param_4 < 0x10) break;
    if ((0x2800 < param_4) || (iVar12 = __kmalloc(param_4,0x24000c0), iVar12 == 0)) {
LAB_c0658df8:
      release_sock(param_1);
      return 0xffffff97;
    }
    bVar22 = false;
    goto LAB_c065852c;
  case 0x29:
  case 0x2c:
switchD_c06582aa_caseD_29:
    bVar22 = false;
    goto LAB_c0658388;
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2e:
switchD_c06582aa_caseD_2a:
    if (param_4 != 0x104) break;
    bVar22 = false;
    goto LAB_c0658440;
  case 0x2f:
switchD_c06582aa_caseD_2f:
    if (param_4 < 0x8c) break;
    if ((0x2800 < param_4) ||
       (puVar8 = (undefined4 *)__kmalloc(param_4,0x24000c0), puVar8 == (undefined4 *)0x0))
    goto LAB_c0658df8;
    bVar22 = false;
    goto LAB_c06585be;
  case 0x30:
    if ((param_4 != 0) && (uVar17 < 2)) {
      *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) & 0xbf | (byte)((uVar17 & 1) << 6);
      release_sock(param_1);
      return 0;
    }
    break;
  case 0x31:
    if (param_4 == 4) {
      uVar16 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
               uVar17 >> 0x18;
      if (uVar17 == 0) {
        param_1[0x7a] = uVar16;
        uVar13 = uVar16;
      }
      else {
        uVar23 = dev_get_by_index(&DAT_c082e2c8,uVar16);
        uVar14 = (uint)((ulonglong)uVar23 >> 0x20);
        iVar12 = (int)uVar23;
        uVar13 = 0xffffff9d;
        if (iVar12 != 0) {
          uVar14 = (uint)(byte)((iVar12 < 0) << 4 | 4U | in_Q) << 0x1b;
          disableIRQinterrupts();
          **(int **)(iVar12 + 0x29c) = **(int **)(iVar12 + 0x29c) + -1;
          if (param_1[5] == 0) {
            param_1[0x7a] = uVar16;
            uVar13 = 0;
          }
          else {
            uVar13 = 0xffffffea;
          }
        }
      }
      goto LAB_c0658946;
    }
  }
switchD_c065831e_caseD_1:
  release_sock(param_1);
  return 0xffffffea;
}
