// 功能：xt NFQUEUE target v3：在 v1 基础上支持队列号范围（queue-balance/queue-cpu-fanout）与 hash 配置，解析报文网络头计算校验和与哈希队列号，返回带队列号的 NFQUEUE 裁决码。
// 名称：nfqueue_tg_v3
// 地址：0xc064e8e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nfqueue_tg_v3(int param_1,int param_2)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 auStack_40 [40];

  iVar5 = DAT_c0801e70;
  puVar11 = *(ushort **)(param_2 + 4);
  uVar13 = (uint)puVar11[1];
  uVar10 = (uint)*puVar11;
  uVar8 = (uint)puVar11[2];
  if ((uVar13 < 2) || ((int)(uVar8 << 0x1e) < 0)) goto LAB_c064e914;
  cVar2 = *(char *)(param_2 + 0x20);
  if (cVar2 == '\a') {
    iVar4 = *(int *)(param_1 + 0xa4);
    sVar1 = *(short *)((uint)*(ushort *)(param_1 + 0x9a) + iVar4 + 0xc);
    if (sVar1 == 8) {
      puVar14 = (undefined1 *)((uint)*(ushort *)(param_1 + 0x98) + iVar4);
      iVar4 = (int)puVar14 - *(int *)(param_1 + 0xa8);
      if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar4 < 0x14) {
        if (param_1 == 0) goto LAB_c064e914;
        iVar4 = skb_copy_bits(param_1,iVar4,auStack_40,0x14);
        if (iVar4 < 0) {
LAB_c064eb98:
          uVar8 = (uint)puVar11[2];
          goto LAB_c064e914;
        }
        uVar8 = (uint)puVar11[2];
        puVar14 = auStack_40;
      }
      else if (puVar14 == (undefined1 *)0x0) goto LAB_c064e914;
      uVar12 = *(uint *)(puVar14 + 0xc);
      uVar3 = *(uint *)(puVar14 + 0x10);
      iVar5 = iVar5 + -0x21524105;
      if (uVar12 < uVar3) {
        uVar3 = uVar3 + iVar5;
        uVar6 = ((uint)(byte)puVar14[9] + iVar5 ^ uVar3) - (uVar3 >> 0x12 | uVar3 * 0x4000);
        uVar7 = (uVar12 + iVar5 ^ uVar6) - (uVar6 >> 0x15 | uVar6 * 0x800);
        uVar12 = (uVar3 ^ uVar7) - (uVar7 >> 7 | uVar7 * 0x2000000);
        uVar3 = (uVar6 ^ uVar12) - (uVar12 >> 0x10 | uVar12 * 0x10000);
        uVar6 = (uVar7 ^ uVar3) - (uVar3 >> 0x1c | uVar3 * 0x10);
        uVar12 = (uVar12 ^ uVar6) - (uVar6 >> 0x12 | uVar6 * 0x4000);
      }
      else {
        uVar12 = uVar12 + iVar5;
        uVar6 = ((uint)(byte)puVar14[9] + iVar5 ^ uVar12) - (uVar12 >> 0x12 | uVar12 * 0x4000);
        uVar7 = (uVar3 + iVar5 ^ uVar6) - (uVar6 >> 0x15 | uVar6 * 0x800);
        uVar9 = (uVar12 ^ uVar7) - (uVar7 >> 7 | uVar7 * 0x2000000);
        uVar3 = (uVar6 ^ uVar9) - (uVar9 >> 0x10 | uVar9 * 0x10000);
        uVar12 = (uVar7 ^ uVar3) - (uVar3 >> 0x1c | uVar3 * 0x10);
        uVar12 = (uVar9 ^ uVar12) - (uVar12 >> 0x12 | uVar12 * 0x4000);
      }
      uVar10 = uVar10 + (int)((ulonglong)((uVar3 ^ uVar12) - (uVar12 >> 8 | uVar12 << 0x18)) *
                              (ulonglong)uVar13 >> 0x20) & 0xffff;
    }
    else {
      if (sVar1 != -0x227a) goto LAB_c064e914;
      puVar14 = (undefined1 *)((uint)*(ushort *)(param_1 + 0x98) + iVar4);
      iVar4 = (int)puVar14 - *(int *)(param_1 + 0xa8);
      if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar4 < 0x28) {
        if (param_1 == 0) goto LAB_c064e914;
        iVar4 = skb_copy_bits(param_1,iVar4,auStack_40,0x28);
        if (iVar4 < 0) goto LAB_c064eb98;
        uVar8 = (uint)puVar11[2];
        puVar14 = auStack_40;
      }
      else if (puVar14 == (undefined1 *)0x0) goto LAB_c064e914;
      uVar3 = *(uint *)(puVar14 + 0x14);
      uVar6 = *(uint *)(puVar14 + 0x24);
      iVar5 = iVar5 + -0x21524105;
      uVar12 = *(uint *)(puVar14 + 0xc);
      if (uVar3 < uVar6) {
        uVar7 = uVar3;
        uVar3 = uVar6;
      }
      else {
        uVar7 = uVar6;
      }
      uVar3 = uVar3 + iVar5;
      if (*(uint *)(puVar14 + 0x1c) < uVar12) {
        uVar12 = *(uint *)(puVar14 + 0x1c);
      }
      uVar6 = (iVar5 + uVar12 ^ uVar3) - (uVar3 >> 0x12 | uVar3 * 0x4000);
      uVar12 = (iVar5 + uVar7 ^ uVar6) - (uVar6 >> 0x15 | uVar6 * 0x800);
      uVar3 = (uVar3 ^ uVar12) - (uVar12 >> 7 | uVar12 * 0x2000000);
      uVar6 = (uVar6 ^ uVar3) - (uVar3 >> 0x10 | uVar3 * 0x10000);
      uVar12 = (uVar12 ^ uVar6) - (uVar6 >> 0x1c | uVar6 * 0x10);
      uVar3 = (uVar3 ^ uVar12) - (uVar12 >> 0x12 | uVar12 * 0x4000);
      uVar10 = uVar10 + (int)((ulonglong)((uVar6 ^ uVar3) - (uVar3 >> 8 | uVar3 * 0x1000000)) *
                              (ulonglong)uVar13 >> 0x20) & 0xffff;
    }
    goto LAB_c064e914;
  }
  if (cVar2 == '\n') {
    iVar4 = DAT_c0801e70 + -0x21524105;
    iVar5 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    uVar3 = *(uint *)(iVar5 + 0x14);
    uVar6 = *(uint *)(iVar5 + 0x24);
    uVar12 = *(uint *)(iVar5 + 0xc);
    if (uVar3 < uVar6) {
      uVar7 = uVar3;
      uVar3 = uVar6;
    }
    else {
      uVar7 = uVar6;
    }
    uVar3 = uVar3 + iVar4;
    if (*(uint *)(iVar5 + 0x1c) < uVar12) {
      uVar12 = *(uint *)(iVar5 + 0x1c);
    }
    uVar6 = (iVar4 + uVar12 ^ uVar3) - (uVar3 >> 0x12 | uVar3 * 0x4000);
    uVar12 = (iVar4 + uVar7 ^ uVar6) - (uVar6 >> 0x15 | uVar6 * 0x800);
    uVar3 = (uVar3 ^ uVar12) - (uVar12 >> 7 | uVar12 * 0x2000000);
    uVar6 = (uVar6 ^ uVar3) - (uVar3 >> 0x10 | uVar3 * 0x10000);
    uVar12 = (uVar12 ^ uVar6) - (uVar6 >> 0x1c | uVar6 * 0x10);
    uVar3 = (uVar3 ^ uVar12) - (uVar12 >> 0x12 | uVar12 * 0x4000);
LAB_c064e9ce:
    uVar3 = (uVar6 ^ uVar3) - (uVar3 >> 8 | uVar3 << 0x18);
  }
  else {
    if (cVar2 != '\x02') goto LAB_c064e914;
    iVar5 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    uVar3 = *(uint *)(iVar5 + 0xc);
    uVar12 = *(uint *)(iVar5 + 0x10);
    if (uVar12 <= uVar3) {
      iVar4 = DAT_c0801e70 + -0x21524105;
      uVar3 = uVar3 + iVar4;
      uVar6 = ((uint)*(byte *)(iVar5 + 9) + iVar4 ^ uVar3) - (uVar3 >> 0x12 | uVar3 * 0x4000);
      uVar12 = (uVar12 + iVar4 ^ uVar6) - (uVar6 >> 0x15 | uVar6 * 0x800);
      uVar3 = (uVar3 ^ uVar12) - (uVar12 >> 7 | uVar12 * 0x2000000);
      uVar6 = (uVar6 ^ uVar3) - (uVar3 >> 0x10 | uVar3 * 0x10000);
      uVar12 = (uVar12 ^ uVar6) - (uVar6 >> 0x1c | uVar6 * 0x10);
      uVar3 = (uVar3 ^ uVar12) - (uVar12 >> 0x12 | uVar12 * 0x4000);
      goto LAB_c064e9ce;
    }
    iVar4 = DAT_c0801e70 + -0x21524105;
    uVar12 = uVar12 + iVar4;
    uVar6 = ((uint)*(byte *)(iVar5 + 9) + iVar4 ^ uVar12) - (uVar12 >> 0x12 | uVar12 * 0x4000);
    uVar7 = (iVar4 + uVar3 ^ uVar6) - (uVar6 >> 0x15 | uVar6 * 0x800);
    uVar3 = (uVar12 ^ uVar7) - (uVar7 >> 7 | uVar7 * 0x2000000);
    uVar12 = (uVar6 ^ uVar3) - (uVar3 >> 0x10 | uVar3 * 0x10000);
    uVar6 = (uVar7 ^ uVar12) - (uVar12 >> 0x1c | uVar12 * 0x10);
    uVar3 = (uVar3 ^ uVar6) - (uVar6 >> 0x12 | uVar6 * 0x4000);
    uVar3 = (uVar12 ^ uVar3) - (uVar3 >> 8 | uVar3 * 0x1000000);
  }
  uVar10 = uVar10 + (int)((ulonglong)uVar13 * (ulonglong)uVar3 >> 0x20) & 0xffff;
LAB_c064e914:
  uVar13 = uVar10 << 0x10 | 3;
  if ((int)(uVar8 << 0x1f) < 0) {
    uVar13 = uVar10 << 0x10 | 0x8003;
  }
  return uVar13;
}
