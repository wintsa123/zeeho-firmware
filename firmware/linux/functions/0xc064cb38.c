// 功能：nfnetlink_log 的报文日志回调：按协议族与 hook 查找已配置的 nfulnl 实例，为该报文分配 skb 并填充 nlmsghdr、nfulnl_msg_packet_hdr 及 payload、hwinfo、timestamp、prefix 等属性，累积到实例的批量 skb；达到 qthreshold/超长时发送或刷新，并启动定时器做超时提交，最后递减实例引用。
// 名称：nfulnl_log_packet
// 地址：0xc064cb38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc064cdb4) */
/* WARNING: Removing unreachable block (ram,0xc064cdc6) */

void nfulnl_log_packet(int param_1,undefined4 param_2,undefined1 param_3,int param_4,int param_5,
                      int param_6,char *param_7,char *param_8)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  undefined4 uVar8;
  int iVar9;
  short sVar10;
  uint uVar11;
  code *pcVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  char *pcStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;

  iVar15 = *(int *)(*(int *)(param_1 + 0x6c0) + 8);
  if (param_7 == (char *)0x0) {
    param_7 = "\x01";
  }
  else if (*param_7 != '\x01') {
    param_7 = "\x01";
  }
  uStack_70 = param_2;
  iVar3 = instance_lookup_get(iVar15,*(undefined2 *)(param_7 + 8));
  if (iVar3 == 0) {
    return;
  }
  if (param_8 == (char *)0x0) {
    uVar14 = 0x74;
    pcStack_68 = param_8;
  }
  else {
    sVar4 = strlen(param_8);
    pcStack_68 = (char *)(sVar4 + 1);
    uVar14 = (sVar4 + 8 & 0xfffffffc) + 0x70;
  }
  if ((param_5 != 0) && (*(short *)(param_4 + 0x9a) != -1)) {
    uVar14 = uVar14 + (*(ushort *)(*(int *)(param_4 + 0x14) + 0x156) + 7 & 0xfffffffc) + 0x10;
  }
  *(int *)(((uint)&uStack_78 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_78 & 0xffffe000) + 4) + 0x200;
  uStack_60 = (uint)*(ushort *)(iVar3 + 0x4e);
  if ((int)(uStack_60 << 0x1f) < 0) {
    uVar14 = uVar14 + 8;
  }
  if ((int)(uStack_60 << 0x1e) < 0) {
    uVar14 = uVar14 + 8;
  }
  uStack_60 = uStack_60 & 4;
  if ((*(ushort *)(iVar3 + 0x4e) & 4) != 0) {
    uStack_60 = 0;
  }
  uVar11 = (uint)*(ushort *)(param_7 + 10);
  uVar16 = *(uint *)(iVar3 + 0x40);
  if ((uVar11 != 0) && (uVar11 <= uVar16)) {
    uVar16 = uVar11;
  }
  uStack_6c = uStack_60;
  if (*(byte *)(iVar3 + 0x50) < 2) {
    iVar5 = *(int *)(iVar3 + 0x10);
    uStack_5c = 0;
    if (iVar5 == 0) goto LAB_c064ce02;
LAB_c064cc12:
    if (*(int *)(iVar5 + 0x58) == 0) {
      if ((uint)(*(int *)(iVar5 + 0xa0) - *(int *)(iVar5 + 0x9c)) < uVar14) goto LAB_c064ce40;
    }
    else if (uVar14 != 0) {
LAB_c064ce40:
      __nfulnl_flush(iVar3);
      iVar5 = *(int *)(iVar3 + 0x10);
      if (iVar5 == 0) goto LAB_c064ce02;
    }
  }
  else {
    if (*(byte *)(iVar3 + 0x50) != 2) goto LAB_c064cd90;
    uStack_5c = *(uint *)(iVar3 + 0x44);
    if ((int)((uint)*(ushort *)(param_7 + 0xc) << 0x1f) < 0) {
      if (*(uint *)(param_7 + 4) <= uStack_5c) {
        uStack_5c = *(uint *)(param_7 + 4);
      }
    }
    iVar5 = *(int *)(iVar3 + 0x10);
    if (*(uint *)(param_4 + 0x54) <= uStack_5c) {
      uStack_5c = *(uint *)(param_4 + 0x54);
    }
    uVar14 = uVar14 + (uStack_5c + 7 & 0xfffffffc);
    if (iVar5 != 0) goto LAB_c064cc12;
LAB_c064ce02:
    uVar11 = *(uint *)(iVar3 + 0x3c);
    if (*(uint *)(iVar3 + 0x3c) < uVar14) {
      uVar11 = uVar14;
    }
    iVar5 = __alloc_skb(uVar11,0x2080020,0,0xffffffff);
    if (iVar5 == 0) {
      if (uVar11 <= uVar14) {
        *(undefined4 *)(iVar3 + 0x10) = 0;
        goto LAB_c064cd90;
      }
      iVar5 = __alloc_skb(uVar14,0x2080020,0,0xffffffff);
      *(int *)(iVar3 + 0x10) = iVar5;
      if (iVar5 == 0) goto LAB_c064cd90;
    }
    else {
      *(int *)(iVar3 + 0x10) = iVar5;
    }
  }
  uStack_58 = uStack_50;
  uVar14 = *(int *)(iVar3 + 0xc) + 1;
  *(uint *)(iVar3 + 0xc) = uVar14;
  iVar9 = *(int *)(iVar5 + 0x58);
  if ((iVar9 == 0) &&
     (iStack_54 = *(int *)(iVar5 + 0x9c), 0x13 < *(int *)(iVar5 + 0xa0) - iStack_54)) {
    uStack_78 = 4;
    iStack_74 = iVar9;
    iStack_64 = iVar9;
    piVar6 = (int *)__nlmsg_put(iVar5,0,0,0x400);
    if (piVar6 != (int *)0x0) {
      *(char *)((int)piVar6 + 0x11) = (char)iStack_64;
      *(char *)(piVar6 + 4) = (char)uStack_70;
      *(ushort *)((int)piVar6 + 0x12) =
           *(ushort *)(iVar3 + 0x4c) << 8 | *(ushort *)(iVar3 + 0x4c) >> 8;
      __memzero(&uStack_4c,4);
      uStack_4c = *(undefined2 *)(param_4 + 0x94);
      uStack_4a = param_3;
      iVar5 = nla_put(*(undefined4 *)(iVar3 + 0x10),1,4,&uStack_4c);
      if ((iVar5 != 0) ||
         ((param_8 != (char *)0x0 &&
          (iVar5 = nla_put(*(undefined4 *)(iVar3 + 0x10),10,pcStack_68,param_8), iVar5 != 0))))
      goto LAB_c064cd34;
      if (param_5 != 0) {
        uVar14 = *(uint *)(param_5 + 0xc0);
        uStack_38 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                    uVar14 >> 0x18;
        iVar5 = nla_put(*(undefined4 *)(iVar3 + 0x10),4,4,&uStack_38);
        if (iVar5 != 0) goto LAB_c064cd34;
      }
      if (param_6 != 0) {
        uVar14 = *(uint *)(param_6 + 0xc0);
        uStack_38 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                    uVar14 >> 0x18;
        iVar5 = nla_put(*(undefined4 *)(iVar3 + 0x10),5,4,&uStack_38);
        if (iVar5 != 0) goto LAB_c064cd34;
      }
      uVar14 = *(uint *)(param_4 + 0x88);
      if (uVar14 != 0) {
        uStack_38 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                    uVar14 >> 0x18;
        iVar5 = nla_put(*(undefined4 *)(iVar3 + 0x10),2,4,&uStack_38);
        if (iVar5 != 0) goto LAB_c064cd34;
      }
      if (param_5 != 0) {
        if (*(int *)(param_4 + 0x14) == 0) {
LAB_c064cff4:
          sVar10 = *(short *)(param_4 + 0x9a);
        }
        else {
          sVar10 = *(short *)(param_4 + 0x98);
          if (*(short *)(param_4 + 0x9a) != sVar10) {
            __memzero(&uStack_38,0xc);
            iVar5 = *(int *)(*(int *)(param_4 + 0x14) + 0x13c);
            if (((iVar5 != 0) && (pcVar12 = *(code **)(iVar5 + 4), pcVar12 != (code *)0x0)) &&
               (uVar14 = (*pcVar12)(param_4,&uStack_34), 0 < (int)uVar14)) {
              uStack_38 = CONCAT22(uStack_38._2_2_,
                                   (ushort)((uVar14 & 0xff) << 8) | (ushort)(uVar14 >> 8) & 0xff);
              iVar5 = nla_put(*(undefined4 *)(iVar3 + 0x10),8,0xc,&uStack_38);
              if (iVar5 != 0) goto LAB_c064cd34;
            }
            goto LAB_c064cff4;
          }
        }
        if (sVar10 != -1) {
          uVar1 = *(ushort *)(*(int *)(param_4 + 0x14) + 0x154);
          uStack_38 = CONCAT22(uStack_38._2_2_,uVar1 << 8 | uVar1 >> 8);
          iVar5 = nla_put(*(undefined4 *)(iVar3 + 0x10),0xf,2,&uStack_38);
          if (iVar5 == 0) {
            uVar1 = *(ushort *)(*(int *)(param_4 + 0x14) + 0x156);
            uStack_38 = CONCAT22(uStack_38._2_2_,uVar1 << 8 | uVar1 >> 8);
            iVar5 = nla_put(*(undefined4 *)(iVar3 + 0x10),0x11,2,&uStack_38);
            if (iVar5 == 0) {
              uVar14 = (uint)*(ushort *)(param_4 + 0x9a) + *(uint *)(param_4 + 0xa4);
              if (*(short *)(*(int *)(param_4 + 0x14) + 0x154) == 0x308) {
                uVar14 = uVar14 - 0xe;
              }
              if ((uVar14 < *(uint *)(param_4 + 0xa4)) ||
                 (iVar5 = nla_put(*(undefined4 *)(iVar3 + 0x10),0x10,
                                  *(undefined2 *)(*(int *)(param_4 + 0x14) + 0x156)), iVar5 == 0))
              goto LAB_c064ceb2;
            }
          }
          goto LAB_c064cd34;
        }
      }
LAB_c064ceb2:
      if (*(int *)(param_4 + 8) != 0 || *(int *)(param_4 + 0xc) != 0) {
        ns_to_timespec64(&uStack_38);
        uStack_44 = uStack_38 << 0x18 | (uStack_38 >> 8 & 0xff) << 0x10 |
                    (uStack_38 >> 0x10 & 0xff) << 8 | uStack_38 >> 0x18;
        uStack_48 = uStack_34 << 0x18 | (uStack_34 >> 8 & 0xff) << 0x10 |
                    (uStack_34 >> 0x10 & 0xff) << 8 | uStack_34 >> 0x18;
        uVar11 = iStack_30 / 1000;
        uVar14 = (int)uVar11 >> 0x1f;
        uStack_3c = uVar11 * 0x1000000 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                    | uVar11 >> 0x18;
        uStack_40 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                    uVar14 >> 0x18;
        iVar5 = nla_put(*(undefined4 *)(iVar3 + 0x10),3,0x10,&uStack_48);
        if (iVar5 != 0) goto LAB_c064cd34;
      }
      iVar5 = *(int *)(param_4 + 0x10);
      if ((iVar5 == 0) || ((1 << (uint)*(byte *)(iVar5 + 0x12) & 0xffffefbfU) == 0)) {
LAB_c064cf50:
        uVar14 = (uint)*(ushort *)(iVar3 + 0x4e);
        if ((int)(uVar14 << 0x1f) < 0) {
          uVar14 = *(uint *)(iVar3 + 0x48);
          *(uint *)(iVar3 + 0x48) = uVar14 + 1;
          uStack_38 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                      uVar14 >> 0x18;
          iVar5 = nla_put(*(undefined4 *)(iVar3 + 0x10),0xc,4,&uStack_38);
          if (iVar5 != 0) goto LAB_c064cd34;
          uVar14 = (uint)*(ushort *)(iVar3 + 0x4e);
        }
        if ((int)(uVar14 << 0x1e) < 0) {
          uVar8 = *(undefined4 *)(iVar3 + 0x10);
          puVar13 = (uint *)(iVar15 + 0x40);
          HintPreloadData(puVar13);
          do {
            ExclusiveAccess(puVar13);
            uVar14 = *puVar13 + 1;
            bVar2 = (bool)hasExclusiveAccess(puVar13);
          } while (!bVar2);
          *puVar13 = uVar14;
          uStack_38 = uVar14 * 0x1000000 | (uVar14 >> 8 & 0xff) << 0x10 |
                      (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18;
          iVar15 = nla_put(uVar8,0xd,4,&uStack_38);
          if (iVar15 != 0) goto LAB_c064cd34;
        }
        if (uStack_60 != 0) {
          uStack_78 = 0x13;
          iVar15 = (**(code **)(uStack_6c + 8))
                             (*(undefined4 *)(iVar3 + 0x10),uStack_60,uStack_58,0x12);
          if (iVar15 < 0) goto LAB_c064cd34;
        }
        uVar14 = uStack_5c;
        if (uStack_5c != 0) {
          iVar5 = *(int *)(iVar3 + 0x10);
          iVar15 = 0;
          if (*(int *)(iVar5 + 0x58) == 0) {
            iVar15 = *(int *)(iVar5 + 0xa0) - *(int *)(iVar5 + 0x9c);
          }
          if (iVar15 < (int)(uStack_5c + 7 & 0xfffffffc)) goto LAB_c064cd34;
          psVar7 = (short *)skb_put();
          psVar7[1] = 9;
          *psVar7 = (short)uVar14 + 4;
          iVar15 = skb_copy_bits(param_4,0,psVar7 + 2,uVar14);
          if (iVar15 != 0) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)software_udf(2,0xc064cfbc);
            (*pcVar12)();
          }
        }
        *piVar6 = *(int *)(*(int *)(iVar3 + 0x10) + 0x9c) - iStack_54;
        uVar14 = *(uint *)(iVar3 + 0xc);
        goto LAB_c064cd40;
      }
      *(int *)(((uint)&uStack_78 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_78 & 0xffffe000) + 4) + 0x200;
      if ((*(int *)(iVar5 + 0x184) == 0) ||
         (iVar5 = *(int *)(*(int *)(iVar5 + 0x184) + 0x10), iVar5 == 0)) {
        __local_bh_enable_ip(0xc064d0e8,0x200);
        goto LAB_c064cf50;
      }
      iVar5 = *(int *)(iVar5 + 0x4c);
      uVar14 = *(uint *)(iVar5 + 0x1c);
      uVar11 = *(uint *)(iVar5 + 0x20);
      if (uVar14 == 0xffffffff) {
        uVar14 = 0xfffe;
      }
      if (uVar11 == 0xffffffff) {
        uVar11 = 0xfffe;
      }
      __local_bh_enable_ip(0xc064cef4,0x200);
      uStack_38 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                  uVar14 >> 0x18;
      iVar5 = nla_put(*(undefined4 *)(iVar3 + 0x10),0xb,4,&uStack_38);
      if (iVar5 == 0) {
        uStack_38 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18;
        iVar5 = nla_put(*(undefined4 *)(iVar3 + 0x10),0xe,4,&uStack_38);
        if (iVar5 == 0) goto LAB_c064cf50;
      }
LAB_c064cd34:
      iVar15 = net_ratelimit();
      if (iVar15 != 0) {
        printk(&DAT_c0785fdc);
      }
    }
    uVar14 = *(uint *)(iVar3 + 0xc);
  }
LAB_c064cd40:
  if (uVar14 < uVar16) {
    if (*(int *)(iVar3 + 0x18) == 0) {
      piVar6 = (int *)(iVar3 + 8);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
      *(uint *)(iVar3 + 0x1c) = (uint)(*(int *)(iVar3 + 0x38) * 100) / 100 - 30000;
      add_timer(iVar3 + 0x14,*(int *)(iVar3 + 0x38) * 0x1c);
    }
  }
  else {
    __nfulnl_flush(iVar3);
  }
LAB_c064cd90:
  __local_bh_enable_ip(0xc064cd90,0x200);
  instance_put(iVar3);
  return;
}
