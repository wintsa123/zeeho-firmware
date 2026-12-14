// 功能：构造并广播 SADB_ACQUIRE 请求：按策略地址族与算法数量计算 skb 长度，分配后写 sadb_msg 头，填地址、选择子、模板(模式/reqid/算法)、加密与认证算法扩展及密钥长度等，用 xfrm_aalg_get_byidx/xfrm_ealg_get_byidx 取算法名，最后 pfkey_broadcast 广播。
// 名称：pfkey_send_acquire
// 地址：0xc06c5f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pfkey_send_acquire(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  short *psVar9;
  int iVar10;
  uint uVar11;
  undefined1 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  int iStack_30;

  if (*(short *)(param_1 + 0x9a) == 2) {
    uVar14 = 0x50;
    iVar15 = 0xf;
  }
  else {
    if (*(short *)(param_1 + 0x9a) != 10) {
      return 0xffffffea;
    }
    uVar14 = 0x70;
    iVar15 = 0x1f;
  }
  if (*(char *)(param_1 + 0x30) == '3') {
    iVar5 = 0;
    iVar13 = 0;
    while (iVar10 = xfrm_aalg_get_byidx(iVar13), iVar10 != 0) {
      if (((((int)((uint)*(byte *)(iVar10 + 8) << 0x1e) < 0) && (*(byte *)(iVar10 + 0x14) < 0x20))
          && ((int)((*(uint *)(param_2 + 0x34) >> (uint)*(byte *)(iVar10 + 0x14)) << 0x1f) < 0)) &&
         ((int)((uint)*(byte *)(iVar10 + 8) << 0x1f) < 0)) {
        iVar5 = iVar5 + 0x48;
      }
      iVar13 = iVar13 + 1;
    }
    uVar14 = uVar14 + iVar5 + 8;
  }
  else if (*(char *)(param_1 + 0x30) == '2') {
    iVar5 = 0;
    iVar13 = 0;
    while (iVar10 = xfrm_ealg_get_byidx(iVar13), iVar10 != 0) {
      if ((((int)((uint)*(byte *)(iVar10 + 8) << 0x1e) < 0) && (*(byte *)(iVar10 + 0x14) < 0x20)) &&
         ((uVar11 = *(uint *)(param_2 + 0x38) >> (uint)*(byte *)(iVar10 + 0x14) & 1, uVar11 != 0 &&
          ((int)((uint)*(byte *)(iVar10 + 8) << 0x1f) < 0)))) {
        iVar10 = xfrm_aalg_get_byidx(uVar11);
        while (iVar10 != 0) {
          if ((((int)((uint)*(byte *)(iVar10 + 8) << 0x1e) < 0) && (*(byte *)(iVar10 + 0x14) < 0x20)
              ) && (((int)((*(uint *)(param_2 + 0x34) >> (uint)*(byte *)(iVar10 + 0x14)) << 0x1f) <
                     0 && ((int)((uint)*(byte *)(iVar10 + 8) << 0x1f) < 0)))) {
            iVar5 = iVar5 + 0x48;
          }
          uVar11 = uVar11 + 1;
          iVar10 = xfrm_aalg_get_byidx(uVar11);
        }
      }
      iVar13 = iVar13 + 1;
    }
    uVar14 = uVar14 + iVar5 + 8;
  }
  puVar16 = *(undefined1 **)(param_1 + 0x1f0);
  if (puVar16 == (undefined1 *)0x0) {
    iStack_30 = 0;
  }
  else {
    uVar11 = *(ushort *)(puVar16 + 2) - 1 | 7;
    iStack_30 = uVar11 + 1;
    uVar14 = uVar14 + uVar11 + 9;
  }
  iVar5 = __alloc_skb(uVar14 + 0x10,0x2080020,0,0xffffffff);
  if (iVar5 == 0) {
    return 0xfffffff4;
  }
  puVar6 = (undefined1 *)skb_put(iVar5,0x10);
  uVar12 = 2;
  puVar6[1] = 6;
  *puVar6 = 2;
  cVar4 = *(char *)(param_1 + 0x30);
  if (cVar4 != '3') {
    if (cVar4 == 'l') {
      uVar12 = 9;
    }
    else if (cVar4 == '2') {
      uVar12 = 3;
    }
    else {
      uVar12 = 0;
    }
  }
  puVar6[3] = uVar12;
  *(short *)(puVar6 + 4) = (short)((uVar14 & 0x7ffff) >> 3);
  puVar6[2] = 0;
  puVar6[6] = 0;
  puVar6[7] = 0;
  do {
    HintPreloadData(0xc084f4a0);
    do {
      ExclusiveAccess(0xc084f4a0);
      iVar13 = _DAT_c084f4a0 + 1;
      bVar3 = (bool)hasExclusiveAccess(0xc084f4a0);
    } while (!bVar3);
    _DAT_c084f4a0 = iVar13;
  } while (iVar13 == 0);
  uVar14 = iVar15 + 9;
  iVar15 = 0;
  *(int *)(param_1 + 0x88) = iVar13;
  *(int *)(puVar6 + 8) = iVar13;
  puVar6[0xc] = 0;
  puVar6[0xd] = 0;
  puVar6[0xe] = 0;
  puVar6[0xf] = 0;
  puVar7 = (undefined2 *)skb_put(iVar5,uVar14);
  *(undefined1 *)((int)puVar7 + 3) = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  *(undefined1 *)(puVar7 + 3) = 0;
  *(undefined1 *)((int)puVar7 + 7) = 0;
  *(undefined1 *)(puVar7 + 1) = 5;
  uVar2 = (undefined2)(uVar14 >> 3);
  *puVar7 = uVar2;
  cVar4 = pfkey_sockaddr_fill(param_1 + 0x9c,0,puVar7 + 4,*(undefined2 *)(param_1 + 0x9a));
  *(char *)((int)puVar7 + 5) = cVar4;
  if (cVar4 != '\0') {
    puVar7 = (undefined2 *)skb_put(iVar5,uVar14);
    *puVar7 = uVar2;
    *(undefined1 *)((int)puVar7 + 3) = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
    *(undefined1 *)(puVar7 + 3) = 0;
    *(undefined1 *)((int)puVar7 + 7) = 0;
    *(undefined1 *)(puVar7 + 1) = 6;
    cVar4 = pfkey_sockaddr_fill(param_1 + 0x1c,0,puVar7 + 4,*(undefined2 *)(param_1 + 0x9a));
    *(char *)((int)puVar7 + 5) = cVar4;
    if (cVar4 != '\0') {
      puVar6 = (undefined1 *)skb_put(iVar5,0x10);
      puVar6[2] = 0x12;
      puVar6[1] = 0;
      puVar6[3] = 0;
      puVar6[5] = 0;
      puVar6[7] = 0;
      *puVar6 = 2;
      puVar6[4] = 2;
      puVar6[6] = 2;
      *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(param_3 + 0x38);
      *(undefined4 *)(puVar6 + 0xc) = *(undefined4 *)(param_3 + 0x34);
      if (*(char *)(param_1 + 0x30) == '3') {
        psVar9 = (short *)skb_put(iVar5,8);
        *(undefined1 *)psVar9 = 1;
        *(undefined1 *)((int)psVar9 + 1) = 0;
        *(undefined1 *)((int)psVar9 + 3) = 0;
        *(undefined1 *)(psVar9 + 1) = 0xd;
        *(undefined1 *)(psVar9 + 2) = 0x20;
        __memzero((undefined1 *)((int)psVar9 + 5),3);
        while (iVar13 = xfrm_aalg_get_byidx(iVar15), iVar13 != 0) {
          if (((((int)((uint)*(byte *)(iVar13 + 8) << 0x1e) < 0) &&
               (*(byte *)(iVar13 + 0x14) < 0x20)) &&
              ((int)((*(uint *)(param_2 + 0x34) >> (uint)*(byte *)(iVar13 + 0x14)) << 0x1f) < 0)) &&
             ((int)((uint)*(byte *)(iVar13 + 8) << 0x1f) < 0)) {
            puVar6 = (undefined1 *)skb_put(iVar5,0x48);
            __memzero(puVar6,0x48);
            *psVar9 = *psVar9 + 9;
            *puVar6 = *(undefined1 *)(iVar13 + 0x14);
            *(undefined2 *)(puVar6 + 4) = *(undefined2 *)(iVar13 + 0x16);
            uVar2 = *(undefined2 *)(iVar13 + 0x18);
            puVar6[0x28] = 0x40;
            puVar6[0x30] = 0x80;
            *(undefined2 *)(puVar6 + 6) = uVar2;
            puVar6[0x33] = 0;
            puVar6[0x34] = 0;
            puVar6[0x35] = 0;
            puVar6[0x36] = 0;
            puVar6[0x37] = 0;
            puVar6[0x2b] = 0;
            puVar6[0x2c] = 0;
            puVar6[0x2d] = 0;
            puVar6[0x2e] = 0;
            puVar6[0x2f] = 0;
            puVar6[0x40] = 0x80;
            puVar6[0x42] = 0;
            puVar6[0x43] = 0;
            puVar6[0x44] = 0;
            puVar6[0x45] = 0;
            puVar6[0x46] = 0;
            puVar6[0x47] = 0;
            puVar6[0x31] = 0x51;
            puVar6[0x29] = 0x19;
            puVar6[0x32] = 1;
            puVar6[0x2a] = 1;
            puVar6[0x41] = 0x70;
            puVar6[0x38] = 0x70;
            puVar6[0x3a] = 0;
            puVar6[0x3b] = 0;
            puVar6[0x3c] = 0;
            puVar6[0x3d] = 0;
            puVar6[0x3e] = 0;
            puVar6[0x3f] = 0;
            puVar6[0x39] = 0x62;
          }
          iVar15 = iVar15 + 1;
        }
      }
      else if (*(char *)(param_1 + 0x30) == '2') {
        psVar9 = (short *)skb_put(iVar5,8);
        *(undefined1 *)psVar9 = 1;
        *(undefined1 *)((int)psVar9 + 1) = 0;
        *(undefined1 *)((int)psVar9 + 3) = 0;
        *(undefined1 *)(psVar9 + 1) = 0xd;
        *(undefined1 *)(psVar9 + 2) = 0x20;
        __memzero((undefined1 *)((int)psVar9 + 5),3);
        while (iVar13 = xfrm_ealg_get_byidx(iVar15), iVar13 != 0) {
          if ((((int)((uint)*(byte *)(iVar13 + 8) << 0x1e) < 0) && (*(byte *)(iVar13 + 0x14) < 0x20)
              ) && ((uVar14 = *(uint *)(param_2 + 0x38) >> (uint)*(byte *)(iVar13 + 0x14) & 1,
                    uVar14 != 0 && ((int)((uint)*(byte *)(iVar13 + 8) << 0x1f) < 0)))) {
            while (iVar10 = xfrm_aalg_get_byidx(uVar14), iVar10 != 0) {
              if ((((int)((uint)*(byte *)(iVar10 + 8) << 0x1e) < 0) &&
                  (*(byte *)(iVar10 + 0x14) < 0x20)) &&
                 (((int)((*(uint *)(param_2 + 0x34) >> (uint)*(byte *)(iVar10 + 0x14)) << 0x1f) < 0
                  && ((int)((uint)*(byte *)(iVar10 + 8) << 0x1f) < 0)))) {
                puVar6 = (undefined1 *)skb_put(iVar5,0x48);
                __memzero(puVar6,0x48);
                *psVar9 = *psVar9 + 9;
                *puVar6 = *(undefined1 *)(iVar10 + 0x14);
                *(undefined2 *)(puVar6 + 4) = *(undefined2 *)(iVar10 + 0x16);
                *(undefined2 *)(puVar6 + 6) = *(undefined2 *)(iVar10 + 0x18);
                puVar6[1] = *(undefined1 *)(iVar13 + 0x14);
                *(undefined2 *)(puVar6 + 8) = *(undefined2 *)(iVar13 + 0x16);
                uVar2 = *(undefined2 *)(iVar13 + 0x18);
                puVar6[0x28] = 0x40;
                puVar6[0x30] = 0x80;
                puVar6[0x33] = 0;
                *(undefined2 *)(puVar6 + 10) = uVar2;
                puVar6[0x34] = 0;
                puVar6[0x35] = 0;
                puVar6[0x36] = 0;
                puVar6[0x37] = 0;
                puVar6[0x2b] = 0;
                puVar6[0x2c] = 0;
                puVar6[0x2d] = 0;
                puVar6[0x2e] = 0;
                puVar6[0x2f] = 0;
                puVar6[0x40] = 0x80;
                puVar6[0x31] = 0x51;
                puVar6[0x29] = 0x19;
                puVar6[0x32] = 1;
                puVar6[0x2a] = 1;
                puVar6[0x41] = 0x70;
                puVar6[0x42] = 0;
                puVar6[0x43] = 0;
                puVar6[0x44] = 0;
                puVar6[0x45] = 0;
                puVar6[0x46] = 0;
                puVar6[0x47] = 0;
                puVar6[0x38] = 0x70;
                puVar6[0x3a] = 0;
                puVar6[0x3b] = 0;
                puVar6[0x3c] = 0;
                puVar6[0x3d] = 0;
                puVar6[0x3e] = 0;
                puVar6[0x3f] = 0;
                puVar6[0x39] = 0x62;
              }
              uVar14 = uVar14 + 1;
            }
          }
          iVar15 = iVar15 + 1;
        }
      }
      if (puVar16 != (undefined1 *)0x0) {
        puVar7 = (undefined2 *)skb_put(iVar5,iStack_30 + 8U);
        *(undefined1 *)(puVar7 + 1) = 0x18;
        *puVar7 = (short)((iStack_30 + 8U & 0x7ffff) >> 3);
        *(undefined1 *)((int)puVar7 + 3) = 0;
        *(undefined1 *)((int)puVar7 + 5) = *puVar16;
        *(undefined1 *)(puVar7 + 2) = puVar16[1];
        puVar7[3] = *(undefined2 *)(puVar16 + 2);
        mmiocpy(puVar7 + 4,puVar16 + 8,(uint)*(ushort *)(puVar16 + 2));
      }
      uVar8 = pfkey_broadcast(iVar5,0x2080020,2,0,&DAT_c082e2c8);
      return uVar8;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc06c6480);
  (*pcVar1)();
}
