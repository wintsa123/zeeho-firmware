// 功能：重传指定 TCP skb：检查主机队列、裁剪到 MSS、必要时拆分/重分配并重写选项，重置重传标记后调用 __tcp_transmit_skb，更新重传计数。
// 名称：__tcp_retransmit_skb
// 地址：0xc0669390
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066975c) */

int __tcp_retransmit_skb(int param_1,uint *param_2,int param_3)

{
  code *pcVar1;
  longlong lVar2;
  short sVar3;
  int iVar4;
  void *__dest;
  size_t __n;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  ulonglong uVar14;

  if (*(int *)(param_1 + 0x2fc) != 0) {
    *(undefined4 *)(param_1 + 0x2fc) = 0;
  }
  uVar5 = *(int *)(param_1 + 0xe4) + (*(int *)(param_1 + 0xe4) >> 2);
  if (*(uint *)(param_1 + 0xd0) <= uVar5) {
    uVar5 = *(uint *)(param_1 + 0xd0);
  }
  if (uVar5 < *(uint *)(param_1 + 200)) {
    return -0xb;
  }
  iVar4 = skb_still_in_host_queue(param_1,param_2);
  if (iVar4 != 0) {
    return -0x10;
  }
  iVar4 = *(int *)(param_1 + 0x398);
  if ((int)(param_2[6] - iVar4) < 0) {
    if ((int)(param_2[7] - iVar4) < 0) {
      if (DAT_c0834829 == '\0') {
        DAT_c0834829 = 1;
        warn_slowpath_null("net/ipv4/tcp_output.c",0xaae);
        return -0x16;
      }
      return -0x16;
    }
    iVar4 = tcp_trim_head(param_1,param_2,iVar4 - param_2[6]);
    if (iVar4 != 0) {
      return -0xc;
    }
  }
  iVar4 = (**(code **)(*(int *)(param_1 + 0x2cc) + 8))(param_1);
  if (iVar4 != 0) {
    return -0x71;
  }
  uVar5 = tcp_current_mss(param_1);
  uVar6 = ~(param_2[6] - (*(int *)(param_1 + 0x3dc) + *(uint *)(param_1 + 0x398))) >> 0x1f;
  if (param_2[6] == *(uint *)(param_1 + 0x398)) {
    uVar6 = 0;
  }
  if (uVar6 != 0) {
    return -0xb;
  }
  uVar6 = param_2[0x15];
  if (uVar5 * param_3 < uVar6) {
    iVar4 = tcp_fragment(param_1,param_2,uVar5 * param_3,uVar5,0x2080020);
    if (iVar4 != 0) {
      return -0xc;
    }
    goto LAB_c066946e;
  }
  if (((int)((uint)*(byte *)((int)param_2 + 0x62) << 0x1f) < 0) &&
     ((*(uint *)(param_2[0x28] + 0x20) & 0xffff) != 1)) {
    iVar4 = pskb_expand_head(param_2,0,0,0x2080020);
    if (iVar4 != 0) {
      return -0xc;
    }
    uVar6 = param_2[0x15];
  }
  uVar11 = param_2[8];
  if ((uVar5 < uVar6) && ((*(byte *)((int)param_2 + 0x65) & 3) != 0)) {
    sVar3 = __udivsi3((uVar5 - 1) + uVar6,uVar5);
    *(short *)((int)param_2 + 0x22) = (short)uVar5;
    *(short *)(param_2 + 8) = sVar3;
    if ((short)uVar11 != sVar3) {
LAB_c0669522:
      tcp_adjust_pcount(param_1,param_2);
      uVar6 = param_2[0x15];
    }
  }
  else {
    param_2[8] = 1;
    if ((short)uVar11 != 1) goto LAB_c0669522;
  }
  if ((uVar6 < uVar5) && (uVar6 = (byte)param_2[9] & 2, ((byte)param_2[9] & 2) == 0)) {
    puVar10 = (uint *)(param_1 + 0xd4);
    if (puVar10 != param_2) {
      bVar13 = true;
      puVar8 = param_2;
      puVar9 = (uint *)*param_2;
      do {
        if ((((1 < (ushort)puVar8[8]) || (*(char *)puVar8[0x28] != '\0')) ||
            (((int)((uint)*(byte *)((int)puVar8 + 0x62) << 0x1f) < 0 &&
             ((*(uint *)((char *)puVar8[0x28] + 0x20) & 0xffff) != 1)))) ||
           (((puVar8 == *(uint **)(param_1 + 0x194) ||
             ((int)((uint)*(byte *)((int)puVar8 + 0x25) << 0x1f) < 0)) ||
            ((int)((uint)*(byte *)((int)param_2 + 0x27) << 0x1e) < 0)))) break;
        uVar5 = uVar5 - puVar8[0x15];
        if (!bVar13) {
          if ((int)uVar5 < 0) break;
          uVar11 = 0;
          if (param_2[0x16] == 0) {
            uVar11 = (param_2[0x28] - param_2[0x27]) - param_2[0x22];
          }
          if ((uVar11 < puVar8[0x15]) ||
             ((int)((*(int *)(param_1 + 0x398) + *(int *)(param_1 + 0x3dc)) - puVar8[7]) < 0))
          break;
          puVar8 = (uint *)*param_2;
          if ((puVar10 == puVar8) || (((short)param_2[8] != 1 || ((short)puVar8[8] != 1)))) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc066979c);
            (*pcVar1)();
          }
          uVar11 = param_2[0x15];
          __n = puVar8[0x15];
          if (puVar8 == *(uint **)(param_1 + 0x52c)) {
            *(uint **)(param_1 + 0x52c) = param_2;
          }
          *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
          uVar12 = *puVar8;
          puVar7 = (uint *)puVar8[1];
          *puVar8 = uVar6;
          puVar8[1] = uVar6;
          *(uint **)(uVar12 + 4) = puVar7;
          *puVar7 = uVar12;
          __dest = (void *)skb_put(param_2,__n);
          mmiocpy(__dest,(void *)puVar8[0x2a],__n);
          if ((*(byte *)((int)puVar8 + 0x65) & 3) == 3) {
            *(byte *)((int)param_2 + 0x65) = *(byte *)((int)param_2 + 0x65) | 3;
          }
          if ((*(byte *)((int)param_2 + 0x65) & 3) != 3) {
            uVar12 = puVar8[0x1b];
            if ((int)(uVar11 << 0x1f) < 0) {
              uVar12 = uVar12 >> 8 | uVar12 << 0x18;
            }
            param_2[0x1b] = param_2[0x1b] + uVar12 + (uint)CARRY4(param_2[0x1b],uVar12);
          }
          param_2[7] = puVar8[7];
          *(byte *)(param_2 + 9) = (byte)param_2[9] | (byte)puVar8[9];
          *(byte *)((int)param_2 + 0x25) =
               *(byte *)((int)puVar8 + 0x25) & 0x80 | *(byte *)((int)param_2 + 0x25);
          *(byte *)((int)param_2 + 0x27) =
               *(byte *)((int)param_2 + 0x27) & 0xfd | *(byte *)((int)puVar8 + 0x27) & 2;
          *(uint *)(param_1 + 0x4d4) = uVar6;
          if (puVar8 == *(uint **)(param_1 + 0x4d8)) {
            *(uint **)(param_1 + 0x4d8) = param_2;
          }
          tcp_adjust_pcount(param_1,puVar8,(short)puVar8[8]);
          tcp_skb_collapse_tstamp(param_2,puVar8);
          *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000;
          *(uint *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) - puVar8[0x2b];
          if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
             (iVar4 = puVar8[0x2b] + *(int *)(param_1 + 0x98), *(int *)(param_1 + 0x98) = iVar4,
             0x1fffff < iVar4)) {
            __sk_mem_reclaim(param_1,0x100000);
          }
          __kfree_skb(puVar8);
        }
        if (puVar10 == puVar9) break;
        bVar13 = false;
        puVar8 = puVar9;
        puVar9 = (uint *)*puVar9;
      } while( true );
    }
  }
LAB_c066946e:
  if (((param_2[0x2a] & 3) == 0) && (param_2[0x2a] - param_2[0x29] < 0xffff)) {
    iVar4 = __tcp_transmit_skb(param_1,param_2,1,0x2080020,*(undefined4 *)(param_1 + 0x378));
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  else {
    iVar4 = __pskb_copy_fclone(param_2,0xd0,0x2080020,0);
    if (iVar4 == 0) {
      return -0x69;
    }
    iVar4 = __tcp_transmit_skb(param_1,iVar4,0,0x2080020,*(undefined4 *)(param_1 + 0x378));
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar14 = sched_clock();
    uVar5 = (uint)(uVar14 >> 0x20);
    param_2[3] = 0xffff8ad0;
    lVar2 = (uVar14 & 0xffffffff) * 0x8d4fdf3b;
    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
    bVar13 = 0x72b020c4 < (uint)lVar2;
    uVar14 = (uVar14 & 0xffffffff) * 0x83126e97 +
             (ulonglong)
             CONCAT14(0x7ced9168 < uVar6 || CARRY4(uVar6 + 0x83126e97,(uint)bVar13),
                      uVar6 + 0x83126e97 + (uint)bVar13);
    uVar6 = (uint)(uVar14 >> 0x20);
    uVar11 = (uint)((ulonglong)uVar5 * 0x8d4fdf3b + (uVar14 & 0xffffffff) >> 0x20);
    lVar2 = (ulonglong)uVar5 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar11,uVar6),uVar11 + uVar6)
    ;
    param_2[2] = (uint)lVar2 >> 9 | (int)((ulonglong)lVar2 >> 0x20) << 0x17;
  }
  *(byte *)((int)param_2 + 0x25) = *(byte *)((int)param_2 + 0x25) | 0x80;
  disableIRQinterrupts();
  iRam00000030 = iRam00000030 + (uint)(ushort)param_2[8];
  if ((int)((uint)(byte)param_2[9] << 0x1e) < 0) {
    iRam00000198 = iRam00000198 + 1;
  }
  *(uint *)(param_1 + 0x54c) = *(int *)(param_1 + 0x54c) + (uint)(ushort)param_2[8];
  return 0;
}
