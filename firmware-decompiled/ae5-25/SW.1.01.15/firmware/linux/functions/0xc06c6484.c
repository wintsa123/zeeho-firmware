// 功能：把 xfrm_state 编码为 SADB_SA* 消息：按地址族、算法数量、sec_ctx、replay、NAT-T/encap 地址计算 skb 长度，分配后写 sadb_msg 头与 SA 负载(SPI、协议、模式、状态、重放窗口、生命周期、reqid)，用 xfrm_*alg_get_byname 填算法扩展及密钥，按需填地址/安全上下文扩展，返回 skb 或错误码。
// 名称：__pfkey_xfrm_state2msg
// 地址：0xc06c6484
// 组件：Linux
// 反编译器：Ghidra 12.2

int __pfkey_xfrm_state2msg(int param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  short sVar2;
  undefined2 uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  uint uVar13;
  int iVar14;
  undefined1 uVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined1 *puVar20;
  short *psVar21;
  undefined4 uVar22;
  int iStack_38;
  int iStack_34;
  int iStack_30;

  sVar2 = *(short *)(param_1 + 0x9a);
  if (sVar2 == 2) {
    iVar19 = 0xf;
    iVar14 = 0x20;
  }
  else {
    if (sVar2 != 10) {
      return -0x16;
    }
    iVar19 = 0x1f;
    iVar14 = 0x40;
  }
  puVar20 = *(undefined1 **)(param_1 + 0x1f0);
  uVar18 = (param_3 & 2) * 0x10 + (param_3 & 1) * 0x20 + 0x60 + iVar14;
  if (puVar20 == (undefined1 *)0x0) {
    iStack_30 = 0;
  }
  else {
    uVar13 = *(ushort *)(puVar20 + 2) - 1 | 7;
    iStack_30 = uVar13 + 1;
    uVar18 = uVar18 + uVar13 + 9;
  }
  if (sVar2 == 10) {
    bVar4 = ((*(int *)(param_1 + 0x9c) == *(int *)(param_1 + 0x44) &&
             *(int *)(param_1 + 0x48) == *(int *)(param_1 + 0xa0)) &&
            *(int *)(param_1 + 0x4c) == *(int *)(param_1 + 0xa4)) &&
            *(int *)(param_1 + 0x50) == *(int *)(param_1 + 0xa8);
  }
  else {
    bVar4 = *(int *)(param_1 + 0x9c) == *(int *)(param_1 + 0x44);
  }
  if (!bVar4) {
    uVar18 = uVar18 + iVar19 + 9;
  }
  if (param_2 == 0) {
    iStack_38 = 0;
    iStack_34 = 0;
  }
  else {
    if ((*(int *)(param_1 + 0xf8) == 0) ||
       (iVar14 = *(int *)(*(int *)(param_1 + 0xf8) + 0x40), iVar14 == 0)) {
      iStack_38 = 0;
    }
    else {
      uVar13 = (iVar14 + 7U >> 3) - 1 | 7;
      iStack_38 = uVar13 + 1;
      uVar18 = uVar18 + uVar13 + 9;
    }
    if ((*(int *)(param_1 + 0xfc) == 0) ||
       (iVar14 = *(int *)(*(int *)(param_1 + 0xfc) + 0x40), iVar14 == 0)) {
      iStack_34 = 0;
    }
    else {
      uVar13 = (iVar14 + 7U >> 3) - 1 | 7;
      iStack_34 = uVar13 + 1;
      uVar18 = uVar18 + uVar13 + 9;
    }
  }
  psVar21 = *(short **)(param_1 + 0x10c);
  if ((psVar21 != (short *)0x0) && (*psVar21 != 0)) {
    uVar18 = uVar18 + 0x18;
  }
  iVar14 = __alloc_skb(uVar18 + 0x10,0x2080020,0,0xffffffff);
  if (iVar14 == 0) {
    return -0x69;
  }
  iVar10 = skb_put(iVar14,0x10);
  if (uVar18 != 0) {
    __memzero(iVar10,uVar18);
  }
  *(short *)(iVar10 + 4) = (short)((uVar18 & 0x7ffff) >> 3);
  puVar11 = (undefined1 *)skb_put(iVar14,0x10);
  *puVar11 = 2;
  puVar11[2] = 1;
  puVar11[1] = 0;
  puVar11[3] = 0;
  *(undefined4 *)(puVar11 + 4) = *(undefined4 *)(param_1 + 0x2c);
  puVar11[8] = *(undefined1 *)(param_1 + 0x95);
  if (*(char *)(param_1 + 0x84) == '\x01') {
    puVar11[9] = 0;
  }
  else if (*(char *)(param_1 + 0x84) == '\x02') {
    uVar15 = 2;
    if (*(char *)(param_1 + 0x85) == '\0') {
      uVar15 = 1;
    }
    puVar11[9] = uVar15;
  }
  else {
    puVar11[9] = 3;
  }
  puVar11[10] = 0;
  if (*(int *)(param_1 + 0xf8) != 0) {
    iVar10 = xfrm_aalg_get_byname();
    bVar16 = 0;
    if ((iVar10 != 0) && (bVar16 = *(byte *)(iVar10 + 8) & 2, (*(byte *)(iVar10 + 8) & 2) != 0)) {
      bVar16 = *(byte *)(iVar10 + 0x14);
    }
    puVar11[10] = bVar16;
  }
  puVar11[0xb] = 0;
  if (*(int *)(param_1 + 0xfc) != 0) {
    if (*(int *)(param_1 + 0x100) != 0) goto LAB_c06c6a84;
    iVar10 = xfrm_ealg_get_byname();
    bVar16 = 0;
    if ((iVar10 != 0) && (bVar16 = *(byte *)(iVar10 + 8) & 2, (*(byte *)(iVar10 + 8) & 2) != 0)) {
      bVar16 = *(byte *)(iVar10 + 0x14);
    }
    puVar11[0xb] = bVar16;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    iVar10 = xfrm_calg_get_byname(*(int *)(param_1 + 0x100),0);
    bVar16 = 0;
    if ((iVar10 != 0) && (bVar16 = *(byte *)(iVar10 + 8) & 2, (*(byte *)(iVar10 + 8) & 2) != 0)) {
      bVar16 = *(byte *)(iVar10 + 0x14);
    }
    puVar11[0xb] = bVar16;
  }
  puVar11[0xf] = 0;
  puVar11[0xc] = 0;
  puVar11[0xd] = 0;
  puVar11[0xe] = 0;
  uVar18 = (uint)*(byte *)(param_1 + 0x99);
  if ((int)(uVar18 << 0x1f) < 0) {
    puVar11[0xf] = 0x80;
    uVar18 = (uint)*(byte *)(param_1 + 0x99);
  }
  if ((int)(uVar18 << 0x1e) < 0) {
    *(uint *)(puVar11 + 0xc) = *(uint *)(puVar11 + 0xc) | 0x40000000;
    uVar18 = (uint)*(byte *)(param_1 + 0x99);
  }
  if ((int)(uVar18 << 0x1d) < 0) {
    *(uint *)(puVar11 + 0xc) = *(uint *)(puVar11 + 0xc) | 0x20000000;
  }
  if ((param_3 & 2) != 0) {
    puVar11 = (undefined1 *)skb_put(iVar14,0x20);
    *puVar11 = 4;
    puVar11[2] = 3;
    puVar11[1] = 0;
    puVar11[3] = 0;
    iVar10 = *(int *)(param_1 + 0xd0);
    if (*(int *)(param_1 + 0xd4) == -1 && iVar10 == -1) {
      iVar10 = 0;
    }
    *(int *)(puVar11 + 4) = iVar10;
    iVar10 = *(int *)(param_1 + 0xc0);
    iVar17 = *(int *)(param_1 + 0xc4);
    if (iVar17 == -1 && iVar10 == -1) {
      iVar10 = 0;
      iVar17 = 0;
    }
    *(int *)(puVar11 + 8) = iVar10;
    *(int *)(puVar11 + 0xc) = iVar17;
    uVar22 = *(undefined4 *)(param_1 + 0xe4);
    *(undefined4 *)(puVar11 + 0x10) = *(undefined4 *)(param_1 + 0xe0);
    *(undefined4 *)(puVar11 + 0x14) = uVar22;
    uVar22 = *(undefined4 *)(param_1 + 0xf4);
    *(undefined4 *)(puVar11 + 0x18) = *(undefined4 *)(param_1 + 0xf0);
    *(undefined4 *)(puVar11 + 0x1c) = uVar22;
  }
  if ((param_3 & 1) != 0) {
    puVar11 = (undefined1 *)skb_put(iVar14,0x20);
    *puVar11 = 4;
    puVar11[2] = 4;
    puVar11[1] = 0;
    puVar11[3] = 0;
    iVar10 = *(int *)(param_1 + 200);
    if (*(int *)(param_1 + 0xcc) == -1 && iVar10 == -1) {
      iVar10 = 0;
    }
    *(int *)(puVar11 + 4) = iVar10;
    iVar10 = *(int *)(param_1 + 0xb8);
    iVar17 = *(int *)(param_1 + 0xbc);
    if (iVar17 == -1 && iVar10 == -1) {
      iVar10 = 0;
      iVar17 = 0;
    }
    *(int *)(puVar11 + 8) = iVar10;
    *(int *)(puVar11 + 0xc) = iVar17;
    uVar22 = *(undefined4 *)(param_1 + 0xdc);
    *(undefined4 *)(puVar11 + 0x10) = *(undefined4 *)(param_1 + 0xd8);
    *(undefined4 *)(puVar11 + 0x14) = uVar22;
    uVar22 = *(undefined4 *)(param_1 + 0xec);
    *(undefined4 *)(puVar11 + 0x18) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)(puVar11 + 0x1c) = uVar22;
  }
  puVar11 = (undefined1 *)skb_put(iVar14,0x20);
  uVar18 = iVar19 + 9;
  *puVar11 = 4;
  puVar11[2] = 2;
  puVar11[1] = 0;
  puVar11[3] = 0;
  *(undefined4 *)(puVar11 + 4) = *(undefined4 *)(param_1 + 0x178);
  uVar22 = *(undefined4 *)(param_1 + 0x174);
  *(undefined4 *)(puVar11 + 8) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(puVar11 + 0xc) = uVar22;
  uVar22 = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)(puVar11 + 0x10) = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)(puVar11 + 0x14) = uVar22;
  uVar22 = *(undefined4 *)(param_1 + 0x18c);
  *(undefined4 *)(puVar11 + 0x18) = *(undefined4 *)(param_1 + 0x188);
  *(undefined4 *)(puVar11 + 0x1c) = uVar22;
  puVar12 = (undefined2 *)skb_put(iVar14,uVar18);
  *(undefined1 *)((int)puVar12 + 3) = 0;
  *(undefined1 *)(puVar12 + 2) = 0;
  *(undefined1 *)(puVar12 + 3) = 0;
  *(undefined1 *)((int)puVar12 + 7) = 0;
  *(undefined1 *)(puVar12 + 1) = 5;
  uVar3 = (undefined2)(uVar18 >> 3);
  *puVar12 = uVar3;
  cVar9 = pfkey_sockaddr_fill(param_1 + 0x9c,0,puVar12 + 4,*(undefined2 *)(param_1 + 0x9a));
  *(char *)((int)puVar12 + 5) = cVar9;
  if (cVar9 == '\0') {
LAB_c06c6a84:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06c6a84);
    (*pcVar1)();
  }
  puVar12 = (undefined2 *)skb_put(iVar14,uVar18);
  *puVar12 = uVar3;
  *(undefined1 *)((int)puVar12 + 3) = 0;
  *(undefined1 *)(puVar12 + 2) = 0;
  *(undefined1 *)(puVar12 + 3) = 0;
  *(undefined1 *)((int)puVar12 + 7) = 0;
  *(undefined1 *)(puVar12 + 1) = 6;
  cVar9 = pfkey_sockaddr_fill(param_1 + 0x1c,0,puVar12 + 4,*(undefined2 *)(param_1 + 0x9a));
  *(char *)((int)puVar12 + 5) = cVar9;
  if (cVar9 == '\0') goto LAB_c06c6a84;
  if (*(short *)(param_1 + 0x9a) == 10) {
    bVar7 = *(int *)(param_1 + 0x44) == *(int *)(param_1 + 0x9c);
    bVar8 = *(int *)(param_1 + 0x48) == *(int *)(param_1 + 0xa0);
    bVar6 = *(int *)(param_1 + 0x4c) == *(int *)(param_1 + 0xa4);
    bVar5 = *(int *)(param_1 + 0x50) == *(int *)(param_1 + 0xa8);
    bVar4 = ((bVar7 && bVar8) && bVar6) && bVar5;
    if (((bVar7 && bVar8) && bVar6) && bVar5) goto LAB_c06c671a;
  }
  else {
    bVar4 = false;
    if (*(int *)(param_1 + 0x44) == *(int *)(param_1 + 0x9c)) goto LAB_c06c671a;
  }
  puVar12 = (undefined2 *)skb_put(iVar14,uVar18);
  *(bool *)((int)puVar12 + 3) = bVar4;
  *puVar12 = uVar3;
  *(undefined1 *)(puVar12 + 1) = 7;
  cVar9 = *(char *)(param_1 + 0x60);
  if (cVar9 == '\0') {
    cVar9 = -1;
  }
  *(char *)(puVar12 + 2) = cVar9;
  uVar15 = *(undefined1 *)(param_1 + 0x5f);
  *(bool *)(puVar12 + 3) = bVar4;
  *(bool *)((int)puVar12 + 7) = bVar4;
  *(undefined1 *)((int)puVar12 + 5) = uVar15;
  pfkey_sockaddr_fill(param_1 + 0x44,*(undefined2 *)(param_1 + 0x58),puVar12 + 4,
                      *(undefined2 *)(param_1 + 0x9a));
LAB_c06c671a:
  if (iStack_38 == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = param_2 & 1;
  }
  param_2 = param_2 & 1;
  if (uVar18 != 0) {
    puVar12 = (undefined2 *)skb_put(iVar14,iStack_38 + 8U);
    *puVar12 = (short)((iStack_38 + 8U & 0x7ffff) >> 3);
    *(undefined1 *)((int)puVar12 + 3) = 0;
    *(undefined1 *)(puVar12 + 1) = 8;
    uVar3 = *(undefined2 *)(*(int *)(param_1 + 0xf8) + 0x40);
    *(undefined1 *)(puVar12 + 3) = 0;
    *(undefined1 *)((int)puVar12 + 7) = 0;
    puVar12[2] = uVar3;
    mmiocpy(puVar12 + 4,(void *)(*(int *)(param_1 + 0xf8) + 0x48),
            *(int *)(*(int *)(param_1 + 0xf8) + 0x40) + 7U >> 3);
  }
  if (iStack_34 == 0) {
    param_2 = 0;
  }
  if (param_2 != 0) {
    puVar12 = (undefined2 *)skb_put(iVar14,iStack_34 + 8U);
    *puVar12 = (short)((iStack_34 + 8U & 0x7ffff) >> 3);
    *(undefined1 *)(puVar12 + 1) = 9;
    *(undefined1 *)((int)puVar12 + 3) = 0;
    uVar3 = *(undefined2 *)(*(int *)(param_1 + 0xfc) + 0x40);
    *(undefined1 *)(puVar12 + 3) = 0;
    *(undefined1 *)((int)puVar12 + 7) = 0;
    puVar12[2] = uVar3;
    mmiocpy(puVar12 + 4,(void *)(*(int *)(param_1 + 0xfc) + 0x44),
            *(int *)(*(int *)(param_1 + 0xfc) + 0x40) + 7U >> 3);
  }
  puVar11 = (undefined1 *)skb_put(iVar14,0x10);
  *puVar11 = 2;
  puVar11[2] = 0x13;
  puVar11[1] = 0;
  puVar11[3] = 0;
  if ((4 < *(byte *)(param_1 + 0x94)) ||
     (*(int *)(&DAT_c06fd46c + (uint)*(byte *)(param_1 + 0x94) * 4) < 0)) {
    kfree_skb(iVar14);
    return -0x16;
  }
  puVar11[4] = (char)*(int *)(&DAT_c06fd46c + (uint)*(byte *)(param_1 + 0x94) * 4);
  puVar11[5] = 0;
  puVar11[6] = 0;
  puVar11[7] = 0;
  puVar11[8] = 0;
  puVar11[9] = 0;
  puVar11[10] = 0;
  puVar11[0xb] = 0;
  *(undefined4 *)(puVar11 + 0xc) = *(undefined4 *)(param_1 + 0x90);
  if ((psVar21 != (short *)0x0) && (*psVar21 != 0)) {
    puVar11 = (undefined1 *)skb_put(iVar14,8);
    puVar11[1] = 0;
    puVar11[3] = 0;
    puVar11[2] = 0x14;
    *puVar11 = 1;
    sVar2 = *psVar21;
    puVar11[5] = 0;
    puVar11[6] = 0;
    puVar11[4] = (char)sVar2;
    puVar11[7] = 0;
    puVar11 = (undefined1 *)skb_put(iVar14,8);
    *puVar11 = 1;
    puVar11[1] = 0;
    puVar11[3] = 0;
    puVar11[2] = 0x15;
    sVar2 = psVar21[1];
    puVar11[6] = 0;
    puVar11[7] = 0;
    *(short *)(puVar11 + 4) = sVar2;
    puVar11 = (undefined1 *)skb_put(iVar14,8);
    *puVar11 = 1;
    puVar11[1] = 0;
    puVar11[3] = 0;
    puVar11[2] = 0x16;
    sVar2 = psVar21[2];
    puVar11[6] = 0;
    puVar11[7] = 0;
    *(short *)(puVar11 + 4) = sVar2;
  }
  if (puVar20 != (undefined1 *)0x0) {
    puVar12 = (undefined2 *)skb_put(iVar14,iStack_30 + 8U);
    *(undefined1 *)(puVar12 + 1) = 0x18;
    *puVar12 = (short)((iStack_30 + 8U & 0x7ffff) >> 3);
    *(undefined1 *)((int)puVar12 + 3) = 0;
    *(undefined1 *)((int)puVar12 + 5) = *puVar20;
    *(undefined1 *)(puVar12 + 2) = puVar20[1];
    puVar12[3] = *(undefined2 *)(puVar20 + 2);
    mmiocpy(puVar12 + 4,puVar20 + 8,(uint)*(ushort *)(puVar20 + 2));
  }
  return iVar14;
}
