// 功能：发送前处理单个 skb：调用 netif_skb_features 计算可用特性，处理 VLAN 标签与软件 GSO/校验和；必要时扩容头部或分段，失败时释放 skb 并返回 NULL。
// 名称：validate_xmit_skb
// 地址：0xc0628820
// 组件：Linux
// 反编译器：Ghidra 12.2

uint validate_xmit_skb(uint param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  bool bVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  ulonglong uVar11;

  uVar11 = netif_skb_features();
  uVar6 = (uint)uVar11;
  uVar1 = *(ushort *)(param_1 + 0x7e);
  if ((int)((uint)uVar1 << 0x13) < 0) {
    sVar2 = *(short *)(param_1 + 0x7c);
    if (sVar2 == 0x81) {
      uVar4 = uVar11 & 0x80;
joined_r0xc06289bc:
      if (uVar4 != 0) goto LAB_c0628912;
    }
    else if (sVar2 == -0x5778) {
      uVar4 = uVar11 & 0x40000000000;
      goto joined_r0xc06289bc;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) {
      uVar8 = *(uint *)(*(int *)(param_1 + 0xa0) + 0x20);
      uVar7 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
      if (uVar7 < 4) {
LAB_c06289ce:
        iVar5 = 4 - uVar7;
      }
      else {
        if ((uVar8 & 0xffff) - ((int)uVar8 >> 0x10) == 1) goto LAB_c062887e;
        iVar5 = 0;
      }
      iVar5 = pskb_expand_head(param_1,iVar5 + 0x3fU & 0xffffffc0,0,0x2080020);
      if (iVar5 < 0) {
        __dev_kfree_skb_any(param_1,1);
        goto LAB_c062898e;
      }
    }
    else {
      uVar7 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
      if (uVar7 < 4) goto LAB_c06289ce;
    }
LAB_c062887e:
    iVar5 = skb_push(param_1,4);
    memmove(*(void **)(param_1 + 0xa8),(void *)((int)*(void **)(param_1 + 0xa8) + 4),0xc);
    *(short *)(param_1 + 0x9a) = *(short *)(param_1 + 0x9a) + -4;
    *(ushort *)(iVar5 + 0xe) = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8 & 0xef;
    *(short *)(iVar5 + 0xc) = sVar2;
    if (param_1 == 0) goto LAB_c062898e;
    pcVar10 = *(char **)(param_1 + 0xa0);
    *(short *)(param_1 + 0x94) = sVar2;
    *(undefined2 *)(param_1 + 0x7e) = 0;
    if (*(short *)(pcVar10 + 2) == 0) goto LAB_c0628922;
LAB_c06288c4:
    if (((uint)*(ushort *)(pcVar10 + 6) * 0x10000 ==
         (uVar6 & (uint)*(ushort *)(pcVar10 + 6) * 0x10000)) &&
       (((*(int *)(pcVar10 + 8) == 0 || ((uVar11 & 0x40) != 0)) &&
        ((int)((uint)*(byte *)(param_1 + 0x65) << 0x1f) < 0)))) {
      iVar5 = *(int *)(param_1 + 0x58);
      goto joined_r0xc0628924;
    }
    uVar6 = __skb_gso_segment(param_1,1,uVar6,(int)(uVar11 >> 0x20),1);
    if (uVar6 < 0xfffff001) {
      if (uVar6 == 0) {
        return param_1;
      }
      consume_skb(param_1);
      return uVar6;
    }
  }
  else {
LAB_c0628912:
    if (param_1 == 0) goto LAB_c062898e;
    pcVar10 = *(char **)(param_1 + 0xa0);
    if (*(short *)(pcVar10 + 2) != 0) goto LAB_c06288c4;
LAB_c0628922:
    iVar5 = *(int *)(param_1 + 0x58);
joined_r0xc0628924:
    if ((iVar5 == 0) ||
       ((((*(int *)(pcVar10 + 8) == 0 || ((uVar11 & 0x40) != 0)) &&
         ((*pcVar10 == '\0' || ((int)(uVar6 << 0x1f) < 0)))) ||
        (iVar5 = __pskb_pull_tail(param_1), iVar5 != 0)))) {
      if ((*(byte *)(param_1 + 0x65) & 3) != 3) {
        return param_1;
      }
      if ((*(byte *)(param_1 + 0x66) & 1) == 0) {
        *(undefined2 *)(param_1 + 0x96) = *(undefined2 *)(param_1 + 0x6c);
      }
      else {
        *(undefined2 *)(param_1 + 0x8e) = *(undefined2 *)(param_1 + 0x6c);
      }
      if ((uVar11 & 0x1a) != 0) {
        return param_1;
      }
      iVar5 = skb_checksum_help(param_1);
      if (iVar5 == 0) {
        return param_1;
      }
    }
  }
  kfree_skb(param_1);
LAB_c062898e:
  piVar9 = (int *)(param_2 + 0x128);
  HintPreloadData(piVar9);
  do {
    ExclusiveAccess(piVar9);
    bVar3 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar3);
  *piVar9 = *piVar9 + 1;
  return 0;
}
