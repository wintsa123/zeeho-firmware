// 功能：发起主动 TCP 连接：初始化序号、窗口、选项与 MSS，查找路由、构造 SYN skb、设置重传定时器并发送 SYN，处理快速打开 cookie。
// 名称：tcp_connect
// 地址：0xc0667e30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0667eec) */
/* WARNING: Removing unreachable block (ram,0xc0668302) */
/* WARNING: Removing unreachable block (ram,0xc0667e60) */
/* WARNING: Removing unreachable block (ram,0xc0668120) */

undefined4 tcp_connect(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int unaff_r9;
  undefined4 uVar16;
  bool bVar17;
  undefined8 uVar18;
  uint uStack_30;
  uint auStack_2c [2];

  iVar2 = (**(code **)(*(int *)(param_1 + 0x2cc) + 8))();
  if (iVar2 != 0) {
    return 0xffffff8f;
  }
  iVar2 = *(int *)(param_1 + 0xc4);
  *(undefined2 *)(param_1 + 0x360) = 0x20;
  if (*(short *)(param_1 + 0x468) != 0) {
    *(short *)(param_1 + 0x46a) = *(short *)(param_1 + 0x468);
  }
  *(undefined4 *)(param_1 + 0x3e0) = 0;
  tcp_mtup_init(param_1);
  uVar3 = (**(code **)(*(int *)(iVar2 + 0x10) + 0x14))(iVar2);
  tcp_sync_mss(param_1,uVar3);
  uVar11 = *(uint *)(iVar2 + 0x14) & 0xfffffffc;
  if (*(int *)(uVar11 + 0x3c) != 0) {
    iVar7 = tcp_ca_find_key();
    if ((iVar7 != 0) && (iVar9 = try_module_get(*(undefined4 *)(iVar7 + 0x54)), iVar9 != 0)) {
      module_put(*(undefined4 *)(*(int *)(param_1 + 0x2c8) + 0x54));
      uVar1 = *(ushort *)((*(uint *)(iVar2 + 0x14) & 0xfffffffc) + 2);
      *(int *)(param_1 + 0x2c8) = iVar7;
      *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0x7f | (byte)((uVar1 & 1) << 7);
    }
    uVar11 = *(uint *)(iVar2 + 0x14) & 0xfffffffc;
  }
  if (*(int *)(param_1 + 1000) == 0) {
    *(undefined4 *)(param_1 + 1000) = *(undefined4 *)(uVar11 + 8);
    uVar11 = *(uint *)(iVar2 + 0x14) & 0xfffffffc;
  }
  uVar11 = *(uint *)(uVar11 + 0x1c);
  if (uVar11 == 0) {
    uVar11 = (**(code **)(*(int *)(iVar2 + 0x10) + 0x10))(iVar2);
  }
  uVar1 = *(ushort *)(param_1 + 0x468);
  uVar10 = (ushort)uVar11;
  if (uVar1 != 0 && (uint)uVar1 < (uVar11 & 0xffff)) {
    uVar10 = uVar1;
  }
  *(ushort *)(param_1 + 0x400) = uVar10;
  tcp_initialize_rcv_mss(param_1);
  if ((*(byte *)(param_1 + 0xe0) & 0x20) == 0) {
    iVar7 = *(int *)(param_1 + 0xac);
LAB_c0667ee8:
    uVar11 = iVar7 - (iVar7 >> 1);
  }
  else {
    iVar7 = *(int *)(param_1 + 0xac);
    uVar11 = iVar7 - (iVar7 >> 1);
    if (*(uint *)(param_1 + 1000) == 0 || uVar11 < *(uint *)(param_1 + 1000)) {
      *(uint *)(param_1 + 1000) = uVar11;
      goto LAB_c0667ee8;
    }
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0x400);
  if (*(int *)(param_1 + 0x454) != 0) {
    uVar5 = (uVar5 + 0x14) - (uint)*(ushort *)(param_1 + 0x360);
  }
  tcp_select_initial_window
            (uVar11,uVar5,param_1 + 0x4b8,param_1 + 1000,1,auStack_2c,
             *(undefined4 *)((*(uint *)(iVar2 + 0x14) & 0xfffffffc) + 0x34));
  piVar15 = *(int **)(param_1 + 0xd4);
  bVar17 = (int *)(param_1 + 0xd4) != piVar15;
  *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(param_1 + 0x4b8);
  if (bVar17) {
    unaff_r9 = 0;
  }
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x3d8) = 0;
  *(undefined4 *)(param_1 + 0x3dc) = 0;
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffffd;
  *(byte *)(param_1 + 0x465) = *(byte *)(param_1 + 0x465) & 0xf | (byte)((auStack_2c[0] & 0xf) << 4)
  ;
  while ((bVar17 && (piVar15 != (int *)0x0))) {
    *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
    iVar2 = *piVar15;
    piVar12 = (int *)piVar15[1];
    *piVar15 = unaff_r9;
    piVar15[1] = unaff_r9;
    *(int **)(iVar2 + 4) = piVar12;
    *piVar12 = iVar2;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000;
    *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) - piVar15[0x2b];
    if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
       (iVar2 = piVar15[0x2b] + *(int *)(param_1 + 0x98), *(int *)(param_1 + 0x98) = iVar2,
       0x1fffff < iVar2)) {
      __sk_mem_reclaim(param_1,0x100000);
    }
    __kfree_skb(piVar15);
    piVar15 = *(int **)(param_1 + 0xd4);
    bVar17 = (int *)(param_1 + 0xd4) != piVar15;
  }
  if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) && (0xfff < *(int *)(param_1 + 0x98))) {
    __sk_mem_reclaim(param_1);
  }
  puVar8 = (undefined4 *)0x0;
  *(undefined4 *)(param_1 + 0x4d4) = 0;
  uVar11 = *(byte *)(param_1 + 0x403) & 0x40;
  bVar17 = (*(byte *)(param_1 + 0x403) & 0x40) != 0;
  *(undefined4 *)(param_1 + 0x4d8) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0x2d7) = 0;
  if (bVar17) {
    puVar8 = &DAT_c0815480;
    uVar11 = *(uint *)(param_1 + 0x378);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x4bc);
  if (bVar17) {
    puVar8 = (undefined4 *)*puVar8;
  }
  else {
    *(uint *)(param_1 + 0x378) = uVar11;
  }
  *(uint *)(param_1 + 0x380) = uVar11;
  if (bVar17) {
    *(undefined4 **)(param_1 + 0x3a0) = puVar8;
  }
  *(uint *)(param_1 + 0x37c) = uVar11;
  *(undefined4 *)(param_1 + 0x398) = uVar3;
  *(undefined4 *)(param_1 + 0x39c) = uVar3;
  *(undefined4 *)(param_1 + 0x450) = uVar3;
  *(undefined4 *)(param_1 + 900) = uVar3;
  *(undefined4 *)(param_1 + 0x2c0) = 100;
  *(undefined1 *)(param_1 + 0x2d5) = 0;
  tcp_clear_retrans(param_1);
  uVar11 = *(byte *)(param_1 + 0x403) & 0x40;
  if ((*(byte *)(param_1 + 0x403) & 0x40) != 0) {
    tcp_finish_connect(param_1,0);
    return 0;
  }
  iVar2 = sk_stream_alloc_skb(param_1,uVar11,*(undefined4 *)(param_1 + 0xe8),1);
  if (iVar2 == 0) {
    return 0xffffff97;
  }
  iVar9 = *(int *)(param_1 + 0x4bc);
  iVar7 = iVar9 + 1;
  *(int *)(param_1 + 0x4bc) = iVar7;
  *(int *)(iVar2 + 0x1c) = iVar7;
  *(byte *)(iVar2 + 0x65) = *(byte *)(iVar2 + 0x65) | 3;
  *(int *)(iVar2 + 0x18) = iVar9;
  *(uint *)(iVar2 + 0x6c) = uVar11;
  *(undefined2 *)(iVar2 + 0x24) = 2;
  *(undefined2 *)(iVar2 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x540) = 0xffff8ad0;
  tcp_connect_queue_skb(param_1,iVar2);
  if ((*(int *)(*(int *)(param_1 + 0x2c8) + 0xc) << 0x1e < 0) ||
     ((*(int *)(param_1 + 0xc4) != 0 &&
      (*(int *)((*(uint *)(*(int *)(param_1 + 0xc4) + 0x14) & 0xfffffffc) + 0x2c) << 0x1f < 0)))) {
    *(undefined1 *)(param_1 + 0x44a) = 0;
    *(byte *)(iVar2 + 0x24) = *(byte *)(iVar2 + 0x24) | 0xc0;
    *(undefined1 *)(param_1 + 0x44a) = 1;
    if ((-1 < *(int *)(*(int *)(param_1 + 0x2c8) + 0xc) << 0x1e) ||
       ((*(byte *)(param_1 + 0x1e0) = *(byte *)(param_1 + 0x1e0) | 2,
        (1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) == 0 ||
        (iVar7 = *(int *)(param_1 + 0x1c8), iVar7 == 0)))) goto LAB_c06680c2;
    if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) == 0) {
      iVar7 = 0;
    }
    *(byte *)(iVar7 + 0x41) = *(byte *)(iVar7 + 0x41) | 2;
    iVar7 = *(int *)(param_1 + 0x584);
    if (iVar7 != 0) goto LAB_c06680ce;
LAB_c06683aa:
    iVar2 = __tcp_transmit_skb(param_1,iVar2,1,*(undefined4 *)(param_1 + 0xe8),
                               *(undefined4 *)(param_1 + 0x378));
  }
  else {
    *(undefined1 *)(param_1 + 0x44a) = 0;
LAB_c06680c2:
    iVar7 = *(int *)(param_1 + 0x584);
    if (iVar7 == 0) goto LAB_c06683aa;
LAB_c06680ce:
    *(undefined2 *)(param_1 + 0x46a) = *(undefined2 *)(param_1 + 0x400);
    uStack_30 = 0;
    auStack_2c[0] = 0;
    tcp_fastopen_cache_get(param_1,param_1 + 0x46a,iVar7,&uStack_30,auStack_2c);
    if (((int)uStack_30 < 2) ||
       (-1 < (int)((-30000 - auStack_2c[0]) - (6000 << (uStack_30 & 0xff))))) {
      if ('\0' < *(char *)(iVar7 + 0x10)) {
        uVar5 = (uint)*(ushort *)(param_1 + 0x468);
        uVar11 = (uint)*(ushort *)(param_1 + 0x46a);
        if ((uVar5 != 0) && (uVar5 < uVar11)) {
          *(ushort *)(param_1 + 0x46a) = *(ushort *)(param_1 + 0x468);
          uVar11 = uVar5;
        }
        uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0x2cc) + 0x1a);
        iVar9 = (*(int *)(param_1 + 0x2c4) - (uint)*(ushort *)(*(int *)(param_1 + 0x2cc) + 0x18)) +
                -0x14;
        if (((uVar5 != 0) && (*(int *)(param_1 + 0xc4) != 0)) &&
           (*(int *)((*(uint *)(*(int *)(param_1 + 0xc4) + 0x14) & 0xfffffffc) + 0x2c) << 0x1c < 0))
        {
          iVar9 = iVar9 - uVar5;
        }
        if (iVar9 < (int)uVar11) {
          iVar9 = iVar9 - (uint)*(ushort *)(param_1 + 0x2da);
        }
        else {
          iVar9 = uVar11 - *(ushort *)(param_1 + 0x2da);
        }
        uVar11 = *(uint *)(iVar7 + 0x18);
        if (iVar9 < 0) {
          iVar9 = 0;
        }
        if (0xe6f < uVar11) {
          uVar11 = 0xe70;
        }
        uVar5 = iVar9 - 0x28U;
        if (uVar11 <= iVar9 - 0x28U) {
          uVar5 = uVar11;
        }
        iVar9 = sk_stream_alloc_skb(param_1,uVar5,*(undefined4 *)(param_1 + 0xe8),0);
        if (iVar9 != 0) {
          *(byte *)(iVar9 + 0x65) = *(byte *)(iVar9 + 0x65) | 3;
          puVar8 = (undefined4 *)(iVar9 + 0x18);
          puVar13 = (undefined4 *)(iVar2 + 0x18);
          do {
            uVar6 = puVar13[3];
            puVar14 = puVar13 + 4;
            uVar16 = puVar13[1];
            uVar3 = puVar13[2];
            *puVar8 = *puVar13;
            puVar8[1] = uVar16;
            puVar8[2] = uVar3;
            puVar8[3] = uVar6;
            puVar8 = puVar8 + 4;
            puVar13 = puVar14;
          } while (puVar14 != (undefined4 *)(iVar2 + 0x48));
          uVar11 = 0;
          if (uVar5 != 0) {
            uVar3 = skb_put(iVar9,uVar5);
            uVar11 = copy_from_iter(uVar3,uVar5,*(int *)(iVar7 + 0x14) + 8);
            if (uVar11 == 0) {
              kfree_skb(iVar9);
              goto LAB_c066825c;
            }
            if (uVar5 != uVar11) {
              skb_trim(iVar9,uVar11);
            }
          }
          *(uint *)(iVar7 + 0x1c) = uVar11;
          if (*(uint *)(iVar7 + 0x18) == uVar11) {
            *(undefined4 *)(iVar7 + 0x14) = 0;
          }
          uVar18 = tcp_connect_queue_skb(param_1,iVar9);
          iVar4 = __tcp_transmit_skb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),1,
                                     *(undefined4 *)(param_1 + 0xe8),
                                     *(undefined4 *)(param_1 + 0x378));
          uVar3 = *(undefined4 *)(iVar9 + 0xc);
          *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar9 + 8);
          *(undefined4 *)(iVar2 + 0xc) = uVar3;
          *(undefined1 *)(iVar9 + 0x24) = 0x18;
          *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + 1;
          if (iVar4 == 0) {
            *(byte *)(param_1 + 0x405) =
                 *(byte *)(param_1 + 0x405) & 0xfd | (0 < *(int *)(iVar7 + 0x1c)) << 1;
            disableIRQinterrupts();
            iRam0000019c = iRam0000019c + 1;
            *(undefined1 *)(iVar7 + 0x10) = 0xff;
            goto LAB_c066829a;
          }
          *(int *)(param_1 + 0x194) = iVar9;
          *(uint *)(param_1 + 0x438) = *(int *)(param_1 + 0x438) - (uint)*(ushort *)(iVar9 + 0x20);
        }
LAB_c066825c:
        if ('\0' < *(char *)(iVar7 + 0x10)) {
          *(undefined1 *)(iVar7 + 0x10) = 0;
        }
      }
    }
    else {
      *(undefined1 *)(iVar7 + 0x10) = 0xff;
    }
    iVar2 = __tcp_transmit_skb(param_1,iVar2,1,*(undefined4 *)(param_1 + 0xe8),
                               *(undefined4 *)(param_1 + 0x378));
    if (iVar2 != 0) {
      *(byte *)(param_1 + 0x405) = *(byte *)(param_1 + 0x405) & 0xfb;
    }
    *(undefined1 *)(iVar7 + 0x10) = 0xff;
  }
  if (iVar2 == -0x6f) {
    return 0xffffff91;
  }
LAB_c066829a:
  *(undefined4 *)(param_1 + 900) = *(undefined4 *)(param_1 + 0x4bc);
  *(undefined4 *)(param_1 + 0x4c4) = *(undefined4 *)(param_1 + 0x4bc);
  if (*(int *)(param_1 + 0x194) != 0) {
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x194) + 0x18);
    *(undefined4 *)(param_1 + 900) = uVar3;
    *(undefined4 *)(param_1 + 0x4c4) = uVar3;
  }
  disableIRQinterrupts();
  iRam00000014 = iRam00000014 + 1;
  *(undefined1 *)(param_1 + 0x2d6) = 1;
  if (*(uint *)(param_1 + 0x2c0) < 0x2ee1) {
    iVar2 = *(uint *)(param_1 + 0x2c0) - 30000;
  }
  else {
    iVar2 = -18000;
  }
  *(int *)(param_1 + 0x28c) = iVar2;
  sk_reset_timer(param_1,param_1 + 0x290);
  return 0;
}
