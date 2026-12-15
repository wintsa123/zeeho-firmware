// 功能：xt NFQUEUE target v1：根据配置的队列号、copy_range 与报文协议（IPv4/IPv6 及分片）计算校验和/载荷信息，构造队列裁决码（queue<<16 | NF_QUEUE）返回，进入 nf_queue 排队到用户态。
// 名称：nfqueue_tg_v1
// 地址：0xc064e650
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nfqueue_tg_v1(int param_1,int param_2)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 auStack_40 [44];

  iVar7 = DAT_c0801e70;
  puVar12 = auStack_40;
  puVar13 = auStack_40;
  uVar10 = (uint)(*(ushort **)(param_2 + 4))[1];
  uVar11 = (uint)**(ushort **)(param_2 + 4);
  if (uVar10 < 2) {
LAB_c064e67c:
    return uVar11 << 0x10 | 3;
  }
  cVar2 = *(char *)(param_2 + 0x20);
  if (cVar2 == '\a') {
    iVar6 = *(int *)(param_1 + 0xa4);
    sVar1 = *(short *)((uint)*(ushort *)(param_1 + 0x9a) + iVar6 + 0xc);
    if (sVar1 == 8) {
      puVar13 = (undefined1 *)((uint)*(ushort *)(param_1 + 0x98) + iVar6);
      iVar6 = (int)puVar13 - *(int *)(param_1 + 0xa8);
      if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar6 < 0x14) {
        if ((param_1 == 0) || (iVar6 = skb_copy_bits(param_1,iVar6,auStack_40,0x14), iVar6 < 0))
        goto LAB_c064e67c;
      }
      else {
        puVar12 = puVar13;
        if (puVar13 == (undefined1 *)0x0) goto LAB_c064e67c;
      }
      uVar5 = *(uint *)(puVar12 + 0xc);
      uVar4 = *(uint *)(puVar12 + 0x10);
      iVar7 = iVar7 + -0x21524105;
      if (uVar5 < uVar4) {
        uVar4 = uVar4 + iVar7;
        uVar8 = ((uint)(byte)puVar12[9] + iVar7 ^ uVar4) - (uVar4 >> 0x12 | uVar4 * 0x4000);
        uVar3 = (uVar5 + iVar7 ^ uVar8) - (uVar8 >> 0x15 | uVar8 * 0x800);
        uVar5 = (uVar4 ^ uVar3) - (uVar3 >> 7 | uVar3 * 0x2000000);
        uVar4 = (uVar8 ^ uVar5) - (uVar5 >> 0x10 | uVar5 * 0x10000);
        uVar8 = (uVar3 ^ uVar4) - (uVar4 >> 0x1c | uVar4 * 0x10);
        uVar5 = (uVar5 ^ uVar8) - (uVar8 >> 0x12 | uVar8 * 0x4000);
      }
      else {
        uVar5 = uVar5 + iVar7;
        uVar8 = ((uint)(byte)puVar12[9] + iVar7 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
        uVar3 = (uVar4 + iVar7 ^ uVar8) - (uVar8 >> 0x15 | uVar8 * 0x800);
        uVar9 = (uVar5 ^ uVar3) - (uVar3 >> 7 | uVar3 * 0x2000000);
        uVar4 = (uVar8 ^ uVar9) - (uVar9 >> 0x10 | uVar9 * 0x10000);
        uVar5 = (uVar3 ^ uVar4) - (uVar4 >> 0x1c | uVar4 * 0x10);
        uVar5 = (uVar9 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
      }
      uVar11 = uVar11 + (int)((ulonglong)((uVar4 ^ uVar5) - (uVar5 >> 8 | uVar5 << 0x18)) *
                              (ulonglong)uVar10 >> 0x20) & 0xffff;
      goto LAB_c064e67c;
    }
    if (sVar1 != -0x227a) goto LAB_c064e67c;
    puVar12 = (undefined1 *)((uint)*(ushort *)(param_1 + 0x98) + iVar6);
    iVar6 = (int)puVar12 - *(int *)(param_1 + 0xa8);
    if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar6 < 0x28) {
      if ((param_1 == 0) || (iVar6 = skb_copy_bits(param_1,iVar6,auStack_40,0x28), iVar6 < 0))
      goto LAB_c064e67c;
    }
    else {
      puVar13 = puVar12;
      if (puVar12 == (undefined1 *)0x0) goto LAB_c064e67c;
    }
    uVar4 = *(uint *)(puVar13 + 0x14);
    uVar8 = *(uint *)(puVar13 + 0x24);
    uVar5 = iVar7 + 0xdeadbefb;
    if (uVar4 < uVar8) {
      uVar3 = uVar4;
      uVar4 = uVar8;
    }
    else {
      uVar3 = uVar8;
    }
    uVar4 = uVar4 + uVar5;
    if (*(uint *)(puVar13 + 0x1c) < *(uint *)(puVar13 + 0xc)) {
      uVar8 = uVar5 + *(uint *)(puVar13 + 0x1c);
    }
    else {
      uVar8 = uVar5 + *(uint *)(puVar13 + 0xc);
    }
  }
  else {
    if (cVar2 == '\n') {
      iVar6 = DAT_c0801e70 + -0x21524105;
      iVar7 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
      uVar4 = *(uint *)(iVar7 + 0x14);
      uVar8 = *(uint *)(iVar7 + 0x24);
      uVar5 = *(uint *)(iVar7 + 0xc);
      if (uVar4 < uVar8) {
        uVar3 = uVar4;
        uVar4 = uVar8;
      }
      else {
        uVar3 = uVar8;
      }
      uVar4 = uVar4 + iVar6;
      if (*(uint *)(iVar7 + 0x1c) < uVar5) {
        uVar5 = *(uint *)(iVar7 + 0x1c);
      }
      uVar8 = (iVar6 + uVar5 ^ uVar4) - (uVar4 >> 0x12 | uVar4 * 0x4000);
      uVar5 = (iVar6 + uVar3 ^ uVar8) - (uVar8 >> 0x15 | uVar8 * 0x800);
      uVar4 = (uVar4 ^ uVar5) - (uVar5 >> 7 | uVar5 * 0x2000000);
      uVar8 = (uVar8 ^ uVar4) - (uVar4 >> 0x10 | uVar4 * 0x10000);
      uVar5 = (uVar5 ^ uVar8) - (uVar8 >> 0x1c | uVar8 * 0x10);
      uVar4 = (uVar4 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
      return (uVar11 + (int)((ulonglong)((uVar8 ^ uVar4) - (uVar4 >> 8 | uVar4 * 0x1000000)) *
                             (ulonglong)uVar10 >> 0x20)) * 0x10000 | 3;
    }
    if (cVar2 != '\x02') goto LAB_c064e67c;
    iVar7 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    uVar3 = DAT_c0801e70 + 0xdeadbefb;
    uVar5 = *(uint *)(iVar7 + 0xc);
    uVar4 = *(uint *)(iVar7 + 0x10);
    if (uVar4 <= uVar5) {
      uVar5 = uVar5 + uVar3;
      uVar8 = (*(byte *)(iVar7 + 9) + uVar3 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
      uVar4 = (uVar4 + uVar3 ^ uVar8) - (uVar8 >> 0x15 | uVar8 * 0x800);
      uVar5 = (uVar5 ^ uVar4) - (uVar4 >> 7 | uVar4 * 0x2000000);
      uVar8 = (uVar8 ^ uVar5) - (uVar5 >> 0x10 | uVar5 * 0x10000);
      uVar4 = (uVar4 ^ uVar8) - (uVar8 >> 0x1c | uVar8 * 0x10);
      uVar4 = (uVar5 ^ uVar4) - (uVar4 >> 0x12 | uVar4 * 0x4000);
      uVar4 = (uVar8 ^ uVar4) - (uVar4 >> 8 | uVar4 * 0x1000000);
      goto LAB_c064e6de;
    }
    uVar4 = uVar4 + uVar3;
    uVar8 = *(byte *)(iVar7 + 9) + uVar3;
  }
  uVar8 = (uVar8 ^ uVar4) - (uVar4 >> 0x12 | uVar4 << 0xe);
  uVar5 = (uVar5 + uVar3 ^ uVar8) - (uVar8 >> 0x15 | uVar8 * 0x800);
  uVar4 = (uVar4 ^ uVar5) - (uVar5 >> 7 | uVar5 * 0x2000000);
  uVar8 = (uVar8 ^ uVar4) - (uVar4 >> 0x10 | uVar4 * 0x10000);
  uVar5 = (uVar5 ^ uVar8) - (uVar8 >> 0x1c | uVar8 * 0x10);
  uVar4 = (uVar4 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
  uVar4 = (uVar8 ^ uVar4) - (uVar4 >> 8 | uVar4 * 0x1000000);
LAB_c064e6de:
  return (uVar11 + (int)((ulonglong)uVar4 * (ulonglong)uVar10 >> 0x20)) * 0x10000 | 3;
}
