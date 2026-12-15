// 功能：TCP 报文发送核心：根据 skb 与 tcp_skb_cb 构造并填充 TCP 首部、选项、校验和，交给 IP 层发送并更新在途统计与拥塞控制状态。
// 名称：__tcp_transmit_skb
// 地址：0xc06676fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0667e0c) */
/* WARNING: Removing unreachable block (ram,0xc0667c72) */
/* WARNING: Removing unreachable block (ram,0xc0667c7a) */
/* WARNING: Removing unreachable block (ram,0xc0667c7c) */

int __tcp_transmit_skb(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  longlong lVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  undefined2 *puVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  ulonglong uVar17;
  ushort uStack_40;
  ushort uStack_3e;
  byte bStack_3c;
  undefined1 uStack_3b;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;

  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)software_udf(2,0xc0667e0a);
    (*pcVar10)();
  }
  if (*(short *)(param_2 + 0x20) == 0) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)software_udf(2,0xc0667c7e);
    (*pcVar10)();
  }
  if (param_3 == 0) {
    iVar11 = 0;
    iVar3 = param_2;
  }
  else {
    *(uint *)(param_2 + 0x30) =
         *(uint *)(param_2 + 0x30) & 0xc0000000 |
         *(int *)(param_2 + 0x1c) - *(int *)(param_1 + 0x398) & 0x3fffffffU;
    if (((int)((uint)*(byte *)(param_2 + 0x62) << 0x1f) < 0) &&
       ((*(uint *)(*(int *)(param_2 + 0xa0) + 0x20) & 0xffff) != 1)) {
      iVar3 = __pskb_copy_fclone(param_2,*(int *)(param_2 + 0xa8) - *(int *)(param_2 + 0xa4),param_4
                                 ,0);
    }
    else {
      iVar3 = skb_clone(param_2,param_4);
    }
    iVar11 = param_2;
    if (iVar3 == 0) {
      return -0x69;
    }
  }
  uVar17 = sched_clock();
  uVar14 = (uint)(uVar17 >> 0x20);
  *(undefined4 *)(iVar3 + 0xc) = 0xffff8ad0;
  lVar1 = (uVar17 & 0xffffffff) * 0x8d4fdf3b;
  uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
  bVar16 = 0x72b020c4 < (uint)lVar1;
  uVar17 = (uVar17 & 0xffffffff) * 0x83126e97 +
           (ulonglong)
           CONCAT14(0x7ced9168 < uVar6 || CARRY4(uVar6 + 0x83126e97,(uint)bVar16),
                    uVar6 + 0x83126e97 + (uint)bVar16);
  uVar6 = (uint)(uVar17 >> 0x20);
  uVar15 = (uint)((ulonglong)uVar14 * 0x8d4fdf3b + (uVar17 & 0xffffffff) >> 0x20);
  lVar1 = (ulonglong)uVar14 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar15,uVar6),uVar15 + uVar6);
  *(uint *)(iVar3 + 8) = (uint)lVar1 >> 9 | (int)((ulonglong)lVar1 >> 0x20) << 0x17;
  __memzero(&uStack_40,0x18);
  if ((*(byte *)(iVar3 + 0x24) & 2) == 0) {
    bVar4 = *(byte *)(param_1 + 0x464);
    uVar14 = bVar4 & 2;
    uStack_40 = *(byte *)(iVar3 + 0x24) & 2;
    if ((bVar4 & 2) != 0) {
      uStack_30 = *(undefined4 *)(param_1 + 0x458);
      uVar14 = 0xc;
      iStack_34 = *(int *)(param_1 + 0x3ac) + *(int *)(iVar3 + 0xc);
      uStack_40 = 2;
    }
    uVar6 = (uint)*(byte *)(param_1 + 0x466) - ((int)((uint)bVar4 << 0x1d) >> 0x1f);
    if (uVar6 != 0) {
      uVar15 = 0x24 - uVar14 >> 3;
      if (uVar15 <= uVar6) {
        uVar6 = uVar15;
      }
      uStack_3b = (undefined1)uVar6;
      uVar14 = uVar14 + 4 + uVar6 * 8;
    }
  }
  else {
    iVar9 = *(int *)(param_1 + 0xc4);
    iVar5 = *(int *)(param_1 + 0x584);
    uVar13 = *(ushort *)(param_1 + 0x400);
    if (iVar9 != 0) {
      uVar14 = *(uint *)((*(uint *)(iVar9 + 0x14) & 0xfffffffc) + 0x1c);
      if (uVar14 == 0) {
        uVar14 = (**(code **)(*(int *)(iVar9 + 0x10) + 0x10))();
      }
      if (uVar14 < uVar13) {
        uVar13 = (ushort)uVar14;
        *(ushort *)(param_1 + 0x400) = uVar13;
      }
    }
    uStack_30 = *(undefined4 *)(param_1 + 0x458);
    iStack_34 = *(int *)(param_1 + 0x3ac) + *(int *)(iVar3 + 0xc);
    bStack_3c = *(byte *)(param_1 + 0x465) >> 4;
    uVar14 = 0x14;
    uVar2 = uStack_40 | 0xb;
    if (-1 < (int)((uint)(uStack_40 | 10) << 0x1e)) {
      uVar14 = 0x10;
    }
    if ((iVar5 != 0) && (-1 < *(char *)(iVar5 + 0x10))) {
      if (*(char *)(iVar5 + 0x11) == '\0') {
        iVar9 = 2;
      }
      else {
        iVar9 = 4;
      }
      uVar6 = *(char *)(iVar5 + 0x10) + 3 + iVar9 & 0xfffffffc;
      if (uVar6 <= uVar14) {
        bVar4 = *(byte *)(param_1 + 0x405);
        uVar14 = uVar14 - uVar6;
        *(byte *)(param_1 + 0x405) = bVar4 | 4;
        *(byte *)(param_1 + 0x405) = bVar4 & 0xf7 | 4 | (*(byte *)(iVar5 + 0x11) & 1) << 3;
        uVar2 = uStack_40 | 0x10b;
        iStack_2c = iVar5;
      }
    }
    uStack_40 = uVar2;
    uVar14 = 0x28 - uVar14;
    uStack_3e = uVar13;
  }
  uVar14 = uVar14 + 0x14;
  *(byte *)(iVar3 + 0x65) =
       *(byte *)(iVar3 + 0x65) & 0xfb | (*(int *)(param_1 + 200) - 1U < 0x181) << 2;
  skb_push(iVar3,uVar14);
  *(short *)(iVar3 + 0x96) =
       (short)*(undefined4 *)(iVar3 + 0xa8) - (short)*(undefined4 *)(iVar3 + 0xa4);
  if (*(code **)(iVar3 + 0x4c) == (code *)0x0) {
    if (*(int *)(iVar3 + 0x10) != 0) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)software_udf(2,0xc0667c2c);
      (*pcVar10)();
    }
  }
  else {
    (**(code **)(iVar3 + 0x4c))(iVar3);
  }
  uVar7 = 0xc061a3b1;
  *(int *)(iVar3 + 0x10) = param_1;
  if (*(int *)(iVar3 + 0xac) != 2) {
    uVar7 = 0xc0666a09;
  }
  *(undefined4 *)(iVar3 + 0x4c) = uVar7;
  if (*(int *)(param_1 + 0x9c) != 0) {
    *(byte *)(iVar3 + 0x65) = *(byte *)(iVar3 + 0x65) | 8;
    *(undefined4 *)(iVar3 + 0x78) = *(undefined4 *)(param_1 + 0x9c);
  }
  piVar8 = (int *)(param_1 + 200);
  HintPreloadData(piVar8);
  do {
    ExclusiveAccess(piVar8);
    bVar16 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar16);
  *piVar8 = *piVar8 + *(int *)(iVar3 + 0xac);
  puVar12 = *(undefined2 **)(iVar3 + 0xa8);
  *puVar12 = *(undefined2 *)(param_1 + 0x1d4);
  puVar12[1] = *(undefined2 *)(param_1 + 0xc);
  uVar6 = *(uint *)(iVar3 + 0x18);
  *(uint *)(puVar12 + 4) =
       param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10 | (param_5 >> 0x10 & 0xff) << 8 |
       param_5 >> 0x18;
  *(uint *)(puVar12 + 2) =
       uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  bVar4 = *(byte *)(iVar3 + 0x24);
  *(undefined4 *)(puVar12 + 8) = 0;
  puVar12[6] = (ushort)bVar4 << 8 | (ushort)((uVar14 >> 2 & 0xf) << 4);
  iVar9 = *(int *)(param_1 + 0x450);
  if ((*(int *)(param_1 + 0x398) != iVar9) && (iVar5 = *(int *)(iVar3 + 0x18), iVar5 - iVar9 < 0)) {
    if ((iVar9 - iVar5) + -0x10000 < 0) {
      puVar12[9] = (ushort)((iVar9 - iVar5 & 0xffU) << 8) |
                   (ushort)((uint)(iVar9 - iVar5) >> 8) & 0xff;
      *(byte *)((int)puVar12 + 0xd) = *(byte *)((int)puVar12 + 0xd) | 0x20;
    }
    else if ((*(int *)(param_1 + 900) + -0xffff) - iVar5 < 0) {
      puVar12[9] = 0xffff;
      *(byte *)((int)puVar12 + 0xd) = *(byte *)((int)puVar12 + 0xd) | 0x20;
    }
  }
  tcp_options_write(puVar12 + 10,param_1,&uStack_40);
  *(short *)(*(int *)(iVar3 + 0xa0) + 6) = (short)*(undefined4 *)(param_1 + 0x108);
  if ((int)((uint)*(byte *)(iVar3 + 0x24) << 0x1e) < 0) {
    uVar6 = *(uint *)(param_1 + 0x4b8);
    if (0xfffe < uVar6) {
      uVar6 = 0xffff;
    }
    puVar12[7] = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x4b8);
    uVar15 = (*(int *)(param_1 + 0x380) + iVar9) - *(int *)(param_1 + 0x378);
    uVar15 = uVar15 & ~((int)uVar15 >> 0x1f);
    uVar6 = __tcp_select_window(param_1);
    if (uVar6 < uVar15) {
      if (uVar6 == 0) {
        disableIRQinterrupts();
        iRam00000194 = iRam00000194 + 1;
      }
      bVar4 = *(byte *)(param_1 + 0x465) >> 4;
      uVar6 = (1 << bVar4) + -1 + uVar15 & -(1 << bVar4);
    }
    else {
      bVar4 = *(byte *)(param_1 + 0x465) >> 4;
    }
    *(uint *)(param_1 + 0x4b8) = uVar6;
    *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x378);
    if ((uint)(0xffff << bVar4) <= uVar6) {
      uVar6 = 0xffff << bVar4;
    }
    uVar6 = uVar6 >> bVar4;
    if (uVar6 == 0) {
      *(undefined4 *)(param_1 + 0x364) = 0;
      if (iVar9 != 0) {
        disableIRQinterrupts();
        iRam00000190 = iRam00000190 + 1;
      }
    }
    else if (iVar9 == 0) {
      disableIRQinterrupts();
      iRam0000018c = iRam0000018c + 1;
    }
    puVar12[7] = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
    uVar6 = (uint)*(byte *)(param_1 + 0x44a);
    if ((int)(uVar6 << 0x1f) < 0) {
      if ((uVar14 == *(uint *)(iVar3 + 0x54)) ||
         (*(int *)(iVar3 + 0x18) - *(int *)(param_1 + 900) < 0)) {
        if ((-1 < *(int *)(*(int *)(param_1 + 0x2c8) + 0xc) << 0x1e) &&
           ((*(byte *)(param_1 + 0x1e0) = *(byte *)(param_1 + 0x1e0) & 0xfc,
            (1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0 &&
            (iVar9 = *(int *)(param_1 + 0x1c8), iVar9 != 0)))) {
          if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) == 0) {
            iVar9 = 0;
          }
          *(byte *)(iVar9 + 0x41) = *(byte *)(iVar9 + 0x41) & 0xfc;
          uVar6 = (uint)*(byte *)(param_1 + 0x44a);
        }
      }
      else {
        *(byte *)(param_1 + 0x1e0) = *(byte *)(param_1 + 0x1e0) | 2;
        if (((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) &&
           (iVar9 = *(int *)(param_1 + 0x1c8), iVar9 != 0)) {
          if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) == 0) {
            iVar9 = 0;
          }
          *(byte *)(iVar9 + 0x41) = *(byte *)(iVar9 + 0x41) | 2;
          uVar6 = (uint)*(byte *)(param_1 + 0x44a);
        }
        if ((int)(uVar6 << 0x1e) < 0) {
          *(byte *)(param_1 + 0x44a) = (byte)uVar6 & 0xfd;
          *(byte *)((int)puVar12 + 0xd) = *(byte *)((int)puVar12 + 0xd) | 0x80;
          *(ushort *)(*(int *)(iVar3 + 0xa0) + 6) = *(ushort *)(*(int *)(iVar3 + 0xa0) + 6) | 8;
          uVar6 = (uint)*(byte *)(param_1 + 0x44a);
        }
      }
      if ((int)(uVar6 << 0x1d) < 0) {
        *(byte *)((int)puVar12 + 0xd) = *(byte *)((int)puVar12 + 0xd) | 0x40;
      }
    }
  }
  (**(code **)(*(int *)(param_1 + 0x2cc) + 4))(param_1,iVar3);
  if (((int)((uint)*(byte *)(iVar3 + 0x24) << 0x1b) < 0) && (param_5 == *(uint *)(param_1 + 0x378)))
  {
    bVar4 = *(byte *)(param_1 + 0x2dd);
    if (bVar4 != 0) {
      if (*(ushort *)(iVar3 + 0x20) < (ushort)bVar4) {
        *(byte *)(param_1 + 0x2dd) = bVar4 - (char)*(ushort *)(iVar3 + 0x20);
      }
      else {
        *(undefined1 *)(param_1 + 0x2dd) = 0;
        *(undefined4 *)(param_1 + 0x2e0) = 4;
      }
    }
    *(undefined1 *)(param_1 + 0x2dc) = 0;
    *(undefined1 *)(param_1 + 0x2df) = 0;
  }
  if (*(uint *)(iVar3 + 0x54) != uVar14) {
    if (((*(int *)(param_1 + 0x438) + *(int *)(param_1 + 0x43c)) - *(int *)(param_1 + 0x4cc) ==
         *(int *)(param_1 + 0x4c8)) &&
       (pcVar10 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x24), pcVar10 != (code *)0x0)) {
      (*pcVar10)(param_1,0);
    }
    *(undefined4 *)(param_1 + 0x3a4) = 0xffff8ad0;
    if (-*(int *)(param_1 + 0x2e8) - 30000U < *(uint *)(param_1 + 0x2e0)) {
      *(undefined1 *)(param_1 + 0x2de) = 1;
    }
    *(uint *)(param_1 + 0x38c) = *(int *)(param_1 + 0x38c) + (uint)*(ushort *)(iVar3 + 0x20);
  }
  if ((*(int *)(param_1 + 900) - *(int *)(iVar3 + 0x1c) < 0) ||
     (*(int *)(iVar3 + 0x1c) == *(int *)(iVar3 + 0x18))) {
    disableIRQinterrupts();
    iRam0000002c = iRam0000002c + (uint)*(ushort *)(iVar3 + 0x20);
  }
  *(uint *)(param_1 + 0x388) = *(int *)(param_1 + 0x388) + (uint)*(ushort *)(iVar3 + 0x20);
  *(undefined2 *)(*(int *)(iVar3 + 0xa0) + 4) = *(undefined2 *)(iVar3 + 0x20);
  *(undefined2 *)(*(int *)(iVar3 + 0xa0) + 2) = *(undefined2 *)(iVar3 + 0x22);
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  __memzero(iVar3 + 0x18);
  iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x2cc))(param_1,iVar3,param_1 + 0x218);
  if (iVar3 < 1) {
    if (iVar3 == 0) {
      bVar16 = true;
    }
    else {
      bVar16 = false;
    }
  }
  else {
    tcp_enter_cwr(param_1);
    if (iVar3 != 2) {
      return iVar3;
    }
    bVar16 = true;
    iVar3 = 0;
  }
  if (iVar11 == 0) {
    bVar16 = false;
  }
  if (bVar16) {
    uVar17 = sched_clock();
    uVar14 = (uint)(uVar17 >> 0x20);
    *(undefined4 *)(iVar11 + 0xc) = 0xffff8ad0;
    lVar1 = (uVar17 & 0xffffffff) * 0x8d4fdf3b;
    uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
    bVar16 = 0x72b020c4 < (uint)lVar1;
    uVar17 = (uVar17 & 0xffffffff) * 0x83126e97 +
             (ulonglong)
             CONCAT14(0x7ced9168 < uVar6 || CARRY4(uVar6 + 0x83126e97,(uint)bVar16),
                      uVar6 + 0x83126e97 + (uint)bVar16);
    uVar6 = (uint)(uVar17 >> 0x20);
    uVar15 = (uint)((ulonglong)uVar14 * 0x8d4fdf3b + (uVar17 & 0xffffffff) >> 0x20);
    lVar1 = (ulonglong)uVar14 * 0x83126e97 +
            (ulonglong)CONCAT14(CARRY4(uVar15,uVar6),uVar15 + uVar6);
    *(uint *)(iVar11 + 8) = (uint)lVar1 >> 9 | (int)((ulonglong)lVar1 >> 0x20) << 0x17;
    tcp_rate_skb_sent(param_1,iVar11);
  }
  return iVar3;
}
