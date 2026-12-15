// 功能：实现 TCP setsockopt：处理拥塞控制算法、NODELAY、keepalive、拥塞窗口、快速打开、重传/窗口参数等，必要时加锁或检查 CAP_NET_ADMIN。
// 名称：tcp_setsockopt
// 地址：0xc065d3e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_setsockopt(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  byte bVar8;
  uint extraout_r2;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  uint auStack_40 [3];
  int aiStack_34 [5];
  undefined1 auStack_20 [4];

  if (param_2 != 6) {
    auStack_40[0] = param_5;
    uVar4 = (**(code **)(*(int *)(param_1 + 0x2cc) + 0x20))();
    return uVar4;
  }
  if (param_3 == 0xd) {
    if (param_5 == 0) {
      return 0xffffffea;
    }
    if (0xe < (int)param_5) {
      param_5 = 0xf;
    }
    iVar5 = strncpy_from_user(aiStack_34,param_4,param_5);
    if (iVar5 < 0) {
      return 0xfffffff2;
    }
    *(undefined1 *)((int)aiStack_34 + iVar5) = 0;
    lock_sock_nested(param_1);
    uVar4 = tcp_set_congestion_control(param_1,aiStack_34);
    release_sock(param_1);
    return uVar4;
  }
  if (param_5 < 4) {
    return 0xffffffea;
  }
  iVar5 = __get_user_4(param_4,*(int *)(((uint)auStack_40 & 0xffffe000) + 8) + -1);
  if (iVar5 != 0) {
    return 0xfffffff2;
  }
  lock_sock_nested(param_1,0);
  uVar7 = param_3 - 1;
  uVar3 = (undefined1)extraout_r2;
  uVar4 = 0;
  switch(uVar7) {
  case 0:
    if (extraout_r2 == 0) {
      *(byte *)(param_1 + 0x403) = *(byte *)(param_1 + 0x403) & 0xfe;
      uVar4 = extraout_r2;
      goto LAB_c065d4b8;
    }
    iVar5 = *(int *)(param_1 + 0x194);
    *(byte *)(param_1 + 0x403) = *(byte *)(param_1 + 0x403) | 5;
    goto joined_r0xc065d89c;
  case 1:
    if (extraout_r2 - 0x58 < 0x7fa8) {
      *(short *)(param_1 + 0x468) = (short)extraout_r2;
      goto LAB_c065d4b8;
    }
    break;
  case 2:
    bVar2 = *(byte *)(param_1 + 0x403);
    if (extraout_r2 != 0) {
      *(byte *)(param_1 + 0x403) = bVar2 | 2;
      goto LAB_c065d4b8;
    }
    bVar8 = bVar2 & 0xd;
    uVar7 = (uint)bVar2 << 0x1f;
    if ((int)uVar7 < 0) {
      bVar8 = bVar8 | 4;
    }
    *(byte *)(param_1 + 0x403) = bVar2 & 0xf0 | bVar8;
    iVar5 = *(int *)(param_1 + 0x194);
joined_r0xc065d89c:
    if (iVar5 != 0) {
      uVar4 = 0;
      uVar6 = tcp_current_mss(param_1);
      __tcp_push_pending_frames(param_1,uVar6,*(byte *)(param_1 + 0x403) & 0xf);
      uVar7 = extraout_r1;
    }
    goto LAB_c065d4b8;
  case 3:
    if (extraout_r2 - 1 < 0x7fff) {
      uVar10 = extraout_r2 * 100;
      *(uint *)(param_1 + 0x554) = uVar10;
      if ((*(int *)(param_1 + 0x50) << 0x1c < 0) &&
         (uVar7 = (uint)*(byte *)(param_1 + 0x12), (0x480 >> uVar7 & 1U) == 0)) {
        uVar7 = -*(int *)(param_1 + 0x2e8) - 30000;
        uVar12 = -*(int *)(param_1 + 0x3a0) - 30000;
        uVar4 = 0;
        if (uVar12 <= uVar7) {
          uVar7 = uVar12;
        }
        if (uVar7 < uVar10) {
          iVar5 = uVar10 - uVar7;
        }
        else {
          iVar5 = 0;
        }
        inet_csk_reset_keepalive_timer(param_1,iVar5);
        uVar7 = extraout_r1_02;
      }
      goto LAB_c065d4b8;
    }
    break;
  case 4:
    if (extraout_r2 - 1 < 0x7fff) {
      *(uint *)(param_1 + 0x558) = extraout_r2 * 100;
      goto LAB_c065d4b8;
    }
    break;
  case 5:
    if (extraout_r2 - 1 < 0x7f) {
      *(undefined1 *)(param_1 + 1099) = uVar3;
      goto LAB_c065d4b8;
    }
    break;
  case 6:
    if (extraout_r2 - 1 < 0x7f) {
      *(undefined1 *)(param_1 + 0x2d8) = uVar3;
      goto LAB_c065d4b8;
    }
    break;
  case 7:
    if ((int)extraout_r2 < 0) {
      *(undefined4 *)(param_1 + 0x55c) = 0xffffffff;
    }
    else {
      uVar7 = 0;
      if ((int)extraout_r2 < 1) {
        iVar5 = extraout_r2 * 100;
      }
      else {
        iVar5 = 0;
      }
      *(int *)(param_1 + 0x55c) = iVar5;
    }
    goto LAB_c065d4b8;
  case 8:
    if ((int)extraout_r2 < 1) {
      uVar10 = 0;
    }
    else if (extraout_r2 == 1) {
      uVar10 = 1;
    }
    else {
      uVar7 = 1;
      iVar5 = 1;
      uVar10 = 1;
      do {
        iVar5 = iVar5 * 2;
        uVar10 = uVar10 + 1 & 0xff;
        if (0x77 < iVar5) {
          iVar5 = 0x78;
        }
        uVar7 = uVar7 + iVar5;
        bVar13 = SBORROW4(uVar10,0xff);
        iVar1 = uVar10 - 0xff;
        if (uVar10 != 0xff) {
          bVar13 = SBORROW4(extraout_r2,uVar7);
          iVar1 = extraout_r2 - uVar7;
        }
      } while ((uVar10 != 0xff && extraout_r2 != uVar7) && iVar1 < 0 == bVar13);
    }
    *(char *)(param_1 + 0x260) = (char)uVar10;
    goto LAB_c065d4b8;
  case 9:
    if (extraout_r2 != 0) {
      uVar10 = extraout_r2;
      if (extraout_r2 < 0x460) {
        uVar10 = 0x460;
      }
      *(uint *)(param_1 + 1000) = uVar10;
      goto LAB_c065d4b8;
    }
    if (*(char *)(param_1 + 0x12) == '\a') {
      *(undefined4 *)(param_1 + 1000) = 0;
      uVar4 = extraout_r2;
      goto LAB_c065d4b8;
    }
    break;
  default:
    uVar4 = 0xffffffa4;
    goto LAB_c065d4b8;
  case 0xb:
    if (extraout_r2 != 0) {
      uVar7 = 0;
      *(undefined1 *)(param_1 + 0x2de) = 0;
      if ((-1 < (0x102 >> (uint)*(byte *)(param_1 + 0x12)) << 0x1f) ||
         (-1 < (int)((uint)*(byte *)(param_1 + 0x2dc) << 0x1f))) goto LAB_c065d4b8;
      *(byte *)(param_1 + 0x2dc) = *(byte *)(param_1 + 0x2dc) | 4;
      tcp_cleanup_rbuf(param_1,1);
      uVar7 = extraout_r1_04;
      if ((extraout_r2 & 1) != 0) goto LAB_c065d4b8;
    }
    *(undefined1 *)(param_1 + 0x2de) = 1;
    goto LAB_c065d4b8;
  case 0xf:
    if (extraout_r2 < 2) {
      *(byte *)(param_1 + 0x403) =
           *(byte *)(param_1 + 0x403) & 0xef | (byte)((extraout_r2 & 1) << 4);
      goto LAB_c065d4b8;
    }
    break;
  case 0x10:
    if (extraout_r2 < 2) {
      uVar10 = *(byte *)(param_1 + 0x403) & 0xffffffdf | (extraout_r2 & 1) << 5;
      *(char *)(param_1 + 0x403) = (char)uVar10;
      if ((int)(uVar10 << 0x1a) < 0) {
        *(byte *)(param_1 + 0x405) = *(byte *)(param_1 + 0x405) & 0xfe;
      }
      goto LAB_c065d4b8;
    }
    break;
  case 0x11:
    if (-1 < (int)extraout_r2) {
      uVar14 = __msecs_to_jiffies(extraout_r2);
      uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
      *(int *)(param_1 + 0x304) = (int)uVar14;
      goto LAB_c065d4b8;
    }
    break;
  case 0x12:
    uVar14 = ns_capable(DAT_c082e2f8,0xc);
    uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
    if (((int)uVar14 == 0) || (-1 < (0x82 >> *(sbyte *)(param_1 + 0x12)) << 0x1f))
    goto LAB_c065d58c;
    if (extraout_r2 == 1) {
      uVar7 = 2;
      *(undefined1 *)(param_1 + 0x404) = 0;
      *(byte *)(param_1 + 0x403) = *(byte *)(param_1 + 0x403) | 0x40;
      *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xf0 | 2;
      goto LAB_c065d4b8;
    }
    if (extraout_r2 == 0) {
      *(byte *)(param_1 + 0x403) = *(byte *)(param_1 + 0x403) & 0xbf;
      *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xf0;
      tcp_send_window_probe(param_1);
      uVar7 = extraout_r1_03;
      uVar4 = extraout_r2;
      goto LAB_c065d4b8;
    }
    break;
  case 0x13:
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x403) << 0x19)) goto LAB_c065d58c;
    if (extraout_r2 < 3) {
      *(undefined1 *)(param_1 + 0x404) = uVar3;
      goto LAB_c065d4b8;
    }
    break;
  case 0x14:
    if (*(char *)(param_1 + 0x12) != '\a') goto LAB_c065d58c;
    if (*(char *)(param_1 + 0x404) == '\x02') {
      *(uint *)(param_1 + 0x4bc) = extraout_r2;
      goto LAB_c065d4b8;
    }
    if (*(char *)(param_1 + 0x404) == '\x01') {
      *(uint *)(param_1 + 0x378) = extraout_r2;
      goto LAB_c065d4b8;
    }
    break;
  case 0x15:
    if ((int)((uint)*(byte *)(param_1 + 0x403) << 0x19) < 0) {
      if (*(char *)(param_1 + 0x12) == '\x01') {
        if (7 < param_5) {
          uVar7 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
          if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar7) {
            uVar7 = 0;
          }
          if (uVar7 == 0) {
            uVar10 = param_4;
            do {
              uVar14 = arm_copy_from_user(aiStack_34,uVar10,8);
              uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
              iVar5 = (int)uVar14;
              if (iVar5 != 0) {
                piVar11 = (int *)((int)aiStack_34 + (8 - iVar5));
                goto LAB_c065d994;
              }
              uVar12 = uVar10 + 8;
              switch(aiStack_34[0]) {
              case 2:
                *(short *)(param_1 + 0x46a) = (short)aiStack_34[1];
                break;
              case 3:
                uVar7 = (uint)aiStack_34[1] >> 0x10;
                bVar13 = 0xd < (aiStack_34[1] & 0xffffU);
                if ((aiStack_34[1] & 0xffffU) < 0xf) {
                  bVar13 = 0xeffff < (uint)aiStack_34[1];
                }
                if (bVar13) {
                  uVar4 = 0xffffffe5;
                  goto LAB_c065d4b8;
                }
                *(ushort *)(param_1 + 0x464) =
                     (ushort)((aiStack_34[1] & 0xfU) << 8) | 8 | (ushort)(uVar7 << 0xc) |
                     *(ushort *)(param_1 + 0x464) & 0xf7;
                break;
              case 4:
                if (aiStack_34[1] != 0) goto LAB_c065d508;
                uVar7 = 1;
                uVar9 = (uint)(*(byte *)(param_1 + 0x464) >> 4);
                bVar2 = *(byte *)(param_1 + 0x464) & 0xf;
                *(byte *)(param_1 + 0x464) = bVar2 | (byte)((uVar9 | 1) << 4);
                *(byte *)(param_1 + 0x464) = bVar2 | (byte)((uVar9 | 3) << 4);
                break;
              case 8:
                if (aiStack_34[1] != 0) goto LAB_c065d508;
                *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) | 2;
              }
              if ((param_5 - 8 & 0xfffffff8) + 8 + param_4 == uVar12) goto LAB_c065d4b8;
              uVar7 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
              if (uVar12 < 0xfffffff8 && uVar10 + 0x10 <= uVar7) {
                uVar7 = 0;
              }
              uVar10 = uVar12;
            } while (uVar7 == 0);
          }
          piVar11 = aiStack_34;
          iVar5 = 8;
LAB_c065d994:
          __memzero(piVar11,iVar5);
          uVar4 = 0xfffffff2;
          uVar7 = extraout_r1_05;
        }
        goto LAB_c065d4b8;
      }
      goto LAB_c065d58c;
    }
    break;
  case 0x16:
    if ((-1 < (int)extraout_r2) &&
       (uVar7 = (0x480 >> (uint)*(byte *)(param_1 + 0x12)) << 0x1f, (int)uVar7 < 0)) {
      tcp_fastopen_init_key_once(1);
      *(undefined4 *)(param_1 + 0x284) = 0;
      uVar7 = extraout_r1_01;
      goto LAB_c065d4b8;
    }
    break;
  case 0x17:
    if ((int)((uint)*(byte *)(param_1 + 0x403) << 0x19) < 0) {
      *(uint *)(param_1 + 0x3ac) = extraout_r2 + 30000;
      goto LAB_c065d4b8;
    }
LAB_c065d58c:
    uVar4 = 0xffffffff;
    goto LAB_c065d4b8;
  case 0x18:
    *(uint *)(param_1 + 0x4c0) = extraout_r2;
    (**(code **)(param_1 + 0x1ac))(param_1);
    uVar7 = extraout_r1_00;
    goto LAB_c065d4b8;
  case 0x1a:
    if (extraout_r2 < 2) {
      *(byte *)(param_1 + 0x405) =
           *(byte *)(param_1 + 0x405) & 0xdf | (byte)((extraout_r2 & 1) << 5);
      goto LAB_c065d4b8;
    }
    break;
  case 0x1c:
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x403) << 0x19)) goto LAB_c065d58c;
    if (param_5 == 0x14) {
      uVar7 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
      if (param_4 < 0xffffffec && param_4 + 0x14 <= uVar7) {
        uVar7 = 0;
      }
      iVar5 = 0x14;
      if ((uVar7 != 0) || (iVar5 = arm_copy_from_user(aiStack_34,param_4,0x14), iVar5 != 0)) {
        uVar4 = 0xfffffff2;
        __memzero((0x14 - iVar5) + (int)aiStack_34,iVar5);
        uVar7 = extraout_r1_06;
        goto LAB_c065d4b8;
      }
      uVar7 = aiStack_34[2];
      if ((((uint)aiStack_34[1] <= (uint)aiStack_34[2]) &&
          (-1 < (aiStack_34[3] - aiStack_34[0]) + *(int *)(param_1 + 0x378))) &&
         (-1 < *(int *)(param_1 + 0x378) - aiStack_34[4])) {
        *(int *)(param_1 + 0x3d8) = aiStack_34[0];
        *(int *)(param_1 + 0x3dc) = aiStack_34[1];
        *(int *)(param_1 + 0x3e0) = aiStack_34[2];
        *(int *)(param_1 + 0x4b8) = aiStack_34[3];
        *(int *)(param_1 + 0x380) = aiStack_34[4];
        goto LAB_c065d4b8;
      }
    }
  }
LAB_c065d508:
  uVar4 = 0xffffffea;
LAB_c065d4b8:
  release_sock(param_1,uVar7);
  return uVar4;
}
