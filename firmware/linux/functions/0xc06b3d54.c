// 功能：处理收到的MLD查询报文：校验长度与校验和，解析MLDv2的最大响应延迟、组地址和源列表，更新组成员源记录与状态，并调整gq/ifc定时器或立即发报告。
// 名称：igmp6_event_query
// 地址：0xc06b3d54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 igmp6_event_query(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int extraout_r1;
  int *piVar10;
  byte bVar11;
  int iVar12;
  int extraout_r2;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int *piStack_30;
  int *piStack_2c;

  uVar9 = *(uint *)(param_1 + 0x54);
  if ((uVar9 - *(int *)(param_1 + 0x58) < 0x10) &&
     ((uVar9 < 0x10 ||
      (iVar13 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x10) - uVar9), iVar13 == 0))))
  {
LAB_c06b4068:
    return 0xffffffea;
  }
  uVar5 = *(ushort *)(param_1 + 0x98);
  uVar2 = *(ushort *)(param_1 + 0x96);
  iVar13 = *(int *)(param_1 + 0xa4) + (uint)uVar5;
  uVar3 = *(ushort *)(iVar13 + 4);
  iVar13 = __ipv6_addr_type(iVar13 + 8);
  if ((-1 < iVar13 << 0x1a) ||
     (((*(char *)((uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4) + 7) != '\x01' ||
       (-1 < (int)((uint)*(ushort *)(param_1 + 0x28) << 0x1c))) || (*(short *)(param_1 + 0x1c) != 0)
      ))) goto LAB_c06b4068;
  iVar13 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
  if (iVar13 == 0) {
    return 0;
  }
  iVar17 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
  uVar9 = __ipv6_addr_type(iVar17 + 8);
  uVar18 = uVar9 & 0xffff;
  if ((uVar18 != 0) && (-1 < (int)(uVar9 << 0x1e))) {
    return 0xffffffea;
  }
  iVar12 = (0x28 - ((uint)uVar2 - (uint)uVar5)) + ((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8));
  if (iVar12 < 0x18) {
    return 0xffffffea;
  }
  if (iVar12 != 0x18) {
    iVar6 = mld_in_v1_mode(iVar13);
    iVar12 = extraout_r2;
    if (iVar6 == 0) {
      if (extraout_r2 < 0x1c) {
        return 0xffffffea;
      }
      uVar9 = *(uint *)(param_1 + 0x54);
      if (uVar9 - *(int *)(param_1 + 0x58) < 0x14) {
        if (uVar9 < 0x14) {
          return 0xffffffea;
        }
        iVar12 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x14) - uVar9);
        if (iVar12 == 0) {
          return 0xffffffea;
        }
      }
      iVar6 = (uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4);
      uVar9 = (uint)(*(ushort *)(iVar6 + 4) >> 8);
      uVar15 = (*(ushort *)(iVar6 + 4) & 0xff) << 8;
      uVar14 = uVar15 | uVar9;
      if ((uVar15 & 0x8000) != 0) {
        uVar14 = (uVar15 & 0xfff | uVar9 | 0x1000) << ((uVar15 & 0x7fff) >> 0xc) + 3;
      }
      iVar12 = __msecs_to_jiffies(uVar14);
      if (iVar12 == 0) {
        iVar12 = 1;
      }
      if (*(char *)(iVar13 + 0x14) == '\0') {
        warn_slowpath_null("net/ipv6/mcast.c",0x4b4);
      }
      bVar1 = *(byte *)(iVar6 + 0x18);
      if ((bVar1 & 7) == 0) {
        bVar11 = *(byte *)(iVar13 + 0x14);
      }
      else {
        bVar11 = bVar1 & 7;
        *(byte *)(iVar13 + 0x14) = bVar1 & 7;
      }
      if (bVar11 < 2) {
        iVar8 = net_ratelimit();
        if (iVar8 != 0) {
          printk(&DAT_c078ad90,*(undefined1 *)(iVar13 + 0x14),2);
        }
        *(undefined1 *)(iVar13 + 0x14) = 2;
      }
      uVar9 = (uint)*(byte *)(iVar6 + 0x19);
      if ((int)(uVar9 << 0x18) < 0) {
        uVar9 = (uVar9 & 0xf | 0x10) << ((uVar9 & 0x7f) >> 4) + 3;
      }
      *(uint *)(iVar13 + 0x1c) = uVar9 * 100;
      uVar9 = (uint)(*(ushort *)(iVar6 + 4) >> 8);
      uVar15 = (*(ushort *)(iVar6 + 4) & 0xff) << 8;
      uVar14 = uVar15 | uVar9;
      if ((uVar15 & 0x8000) != 0) {
        uVar14 = (uVar15 & 0xfff | uVar9 | 0x1000) << ((uVar15 & 0x7fff) >> 0xc) + 3;
      }
      uVar7 = __msecs_to_jiffies(uVar14);
      *(undefined4 *)(iVar13 + 0x20) = uVar7;
      *(int *)(iVar13 + 0x24) = iVar12;
      if (uVar18 == 0) {
        if (*(short *)(iVar6 + 0x1a) != 0) {
          return 0xffffffea;
        }
        uVar7 = prandom_u32();
        __aeabi_uidivmod(uVar7,*(undefined4 *)(iVar13 + 0x24));
        *(undefined1 *)(iVar13 + 0x15) = 1;
        iVar17 = mod_timer(iVar13 + 0x28,extraout_r1 + -0x752e);
        if (iVar17 != 0) {
          return 0;
        }
        piVar16 = (int *)(iVar13 + 0x74);
        HintPreloadData(piVar16);
        do {
          ExclusiveAccess(piVar16);
          bVar4 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar4);
        *piVar16 = *piVar16 + 1;
        return 0;
      }
      uVar5 = *(ushort *)(iVar6 + 0x1a);
      bVar4 = false;
      if (uVar5 != 0) {
        uVar9 = *(uint *)(param_1 + 0x54);
        uVar15 = ((uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8)) * 0x10 + 0x14;
        if (uVar9 - *(int *)(param_1 + 0x58) < uVar15) {
          if (uVar9 < uVar15) {
            return 0xffffffea;
          }
          iVar6 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar9) + uVar15);
          if (iVar6 == 0) {
            return 0xffffffea;
          }
        }
        bVar4 = true;
        iVar6 = (uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4);
      }
      goto LAB_c06b3f78;
    }
  }
  iVar6 = iRam0000002c;
  if (iRam0000002c == 0) {
    iVar6 = *(int *)(iVar13 + 0xd4);
  }
  if (iVar6 == 2) {
    return 0xffffffea;
  }
  uVar5 = *(ushort *)(iVar17 + 4) << 8 | *(ushort *)(iVar17 + 4) >> 8;
  if (iVar12 == 0x18) {
    iVar12 = __msecs_to_jiffies();
    *(uint *)(iVar13 + 0x18) =
         *(int *)(iVar13 + 0x1c) * (uint)*(byte *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x20) + -30000
    ;
    if (iVar12 == 0) {
      iVar12 = 1;
    }
  }
  else {
    if (0x7ffe < uVar5) {
      uVar5 = 0x7fff;
    }
    iVar12 = __msecs_to_jiffies(uVar5);
    if (iVar12 == 0) {
      iVar12 = 1;
    }
  }
  mld_gq_stop_timer(iVar13);
  mld_ifc_stop_timer(iVar13);
  mld_clear_delrec(iVar13);
  bVar4 = false;
  iVar6 = 0;
LAB_c06b3f78:
  uVar9 = (uint)&piStack_30 & 0xffffe000;
  *(int *)(uVar9 + 4) = *(int *)(uVar9 + 4) + 0x200;
  if (uVar18 == 0) {
    for (iVar13 = *(int *)(iVar13 + 0xc); iVar13 != 0; iVar13 = *(int *)(iVar13 + 0x14)) {
      *(int *)(uVar9 + 4) = *(int *)(uVar9 + 4) + 0x200;
      igmp6_group_queried(iVar13,iVar12);
      __local_bh_enable_ip(0xc06b3f9c,0x200);
    }
  }
  else {
    piVar16 = *(int **)(iVar13 + 0xc);
    if (piVar16 != (int *)0x0) {
LAB_c06b3ff4:
      if (((*(int *)(iVar17 + 8) != *piVar16 || *(int *)(iVar17 + 0xc) != piVar16[1]) ||
          piVar16[2] != *(int *)(iVar17 + 0x10)) || piVar16[3] != *(int *)(iVar17 + 0x14))
      goto LAB_c06b4106;
      *(int *)(((uint)&piStack_30 & 0xffffe000) + 4) =
           *(int *)(((uint)&piStack_30 & 0xffffe000) + 4) + 0x200;
      uVar9 = piVar16[0x12];
      if ((uVar9 & 1) == 0) {
        if (!bVar4) goto LAB_c06b4034;
        uVar9 = uVar9 | 0x10;
        piVar16[0x12] = uVar9;
      }
      else {
        if (!bVar4) {
LAB_c06b4034:
          piVar16[0x12] = uVar9 & 0xffffffef;
          goto LAB_c06b403a;
        }
        if ((uVar9 & 0x10) == 0) goto LAB_c06b403a;
      }
      uVar18 = (*(ushort *)(iVar6 + 0x1a) & 0xff) << 8 | (uint)(*(ushort *)(iVar6 + 0x1a) >> 8);
      if (piVar16[8] != 0) {
        if (uVar18 != 0 && (int *)piVar16[6] != (int *)0x0) {
          uVar9 = 0;
          piVar10 = (int *)piVar16[6];
          do {
            piStack_30 = piVar10;
            iVar17 = 0;
            iVar13 = iVar6;
            do {
              if (((piStack_30[1] == *(int *)(iVar13 + 0x1c) &&
                   piStack_30[2] == *(int *)(iVar13 + 0x20)) &&
                  piStack_30[3] == *(int *)(iVar13 + 0x24)) &&
                  *(int *)(iVar13 + 0x28) == piStack_30[4]) {
                uVar9 = uVar9 + 1;
                *(undefined1 *)(piStack_30 + 7) = 1;
                break;
              }
              iVar17 = iVar17 + 1;
              iVar13 = iVar13 + 0x10;
            } while (iVar17 < (int)uVar18);
            piVar10 = (int *)*piStack_30;
          } while (uVar18 != uVar9 && (int *)*piStack_30 != (int *)0x0);
          piStack_2c = piVar16;
          if (uVar9 != 0) {
            piVar16[0x12] = piVar16[0x12] | 0x10;
            goto LAB_c06b403a;
          }
          uVar9 = piVar16[0x12];
        }
        goto LAB_c06b414a;
      }
      piVar10 = (int *)piVar16[6];
      if (piVar10 == (int *)0x0) {
        uVar15 = 0;
        goto LAB_c06b41e6;
      }
      if (uVar18 == 0) goto LAB_c06b414a;
      uVar15 = 0;
      goto LAB_c06b4196;
    }
  }
LAB_c06b3fbc:
  __local_bh_enable_ip(0xc06b3fbc,0x200);
  return 0;
LAB_c06b4106:
  piVar16 = (int *)piVar16[5];
  if (piVar16 == (int *)0x0) goto LAB_c06b3fbc;
  goto LAB_c06b3ff4;
LAB_c06b41e6:
  piVar16[0x12] = uVar9 & 0xffffffef;
  if (uVar18 != uVar15) {
LAB_c06b403a:
    igmp6_group_queried(piVar16,iVar12);
  }
  goto LAB_c06b4040;
  while (uVar18 != uVar15) {
LAB_c06b4196:
    uVar14 = 0;
    iVar13 = iVar6;
    if (piVar10[6] == 0) {
      do {
        if (piVar16[10] != piVar10[5]) break;
        if (((piVar10[1] == *(int *)(iVar13 + 0x1c) && piVar10[2] == *(int *)(iVar13 + 0x20)) &&
            *(int *)(iVar13 + 0x24) == piVar10[3]) && piVar10[4] == *(int *)(iVar13 + 0x28)) {
          uVar15 = uVar15 + 1;
          break;
        }
        uVar14 = uVar14 + 1;
        iVar13 = iVar13 + 0x10;
      } while (uVar18 != uVar14);
    }
    piVar10 = (int *)*piVar10;
    if (piVar10 == (int *)0x0) goto LAB_c06b41e6;
  }
LAB_c06b414a:
  piVar16[0x12] = uVar9 & 0xffffffef;
LAB_c06b4040:
  __local_bh_enable_ip(0xc06b4040,0x200);
  __local_bh_enable_ip(0xc06b3fbc,0x200);
  return 0;
}
