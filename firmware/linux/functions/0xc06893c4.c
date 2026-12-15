// 功能：UDP封装的IPsec接收：解析UDP头并剥离，必要时扩展skb，调用xfrm4_rcv_encap交XFRM处理，失败释放。
// 名称：xfrm4_udp_encap_rcv
// 地址：0xc06893c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_udp_encap_rcv(int param_1,int param_2)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;

  cVar4 = *(char *)(param_1 + 0x268);
  if (cVar4 == '\0') {
    return 1;
  }
  uVar6 = *(uint *)(param_2 + 0x54);
  uVar10 = uVar6 - 8;
  uVar8 = uVar10;
  if (7 < (int)uVar10) {
    uVar8 = 8;
  }
  uVar8 = uVar8 + 8;
  if (uVar6 - *(int *)(param_2 + 0x58) < uVar8) {
    if (uVar6 < uVar8) {
      return 1;
    }
    iVar7 = __pskb_pull_tail(param_2,(*(int *)(param_2 + 0x58) - uVar6) + uVar8);
    if (iVar7 == 0) {
      return 1;
    }
  }
  iVar7 = *(int *)(param_2 + 0xa4);
  iVar9 = (uint)*(ushort *)(param_2 + 0x96) + iVar7;
  if (cVar4 == '\x01') {
    if (uVar10 == 1) goto LAB_c0689484;
    if (uVar10 < 0x11) {
      return 1;
    }
    if (*(int *)(iVar9 + 8) != 0) {
      return 1;
    }
    iVar11 = 0x10;
    if (*(int *)(iVar9 + 0xc) != 0) {
      return 1;
    }
  }
  else {
    if (uVar10 == 1) {
LAB_c0689484:
      if (*(char *)(iVar9 + 8) != -1) {
        return 1;
      }
      goto LAB_c06894a2;
    }
    if (uVar10 < 9) {
      return 1;
    }
    iVar11 = 8;
    if (*(int *)(iVar9 + 8) == 0) {
      return 1;
    }
  }
  if (((int)((uint)*(byte *)(param_2 + 0x62) << 0x1f) < 0) &&
     ((*(uint *)(*(int *)(param_2 + 0xa0) + 0x20) & 0xffff) != 1)) {
    iVar7 = pskb_expand_head(param_2,0,0,0x2080020);
    if (iVar7 != 0) goto LAB_c06894a2;
    iVar7 = *(int *)(param_2 + 0xa4);
  }
  iVar9 = iVar7 + (uint)*(ushort *)(param_2 + 0x98);
  bVar2 = *(byte *)(iVar7 + (uint)*(ushort *)(param_2 + 0x98));
  uVar3 = *(ushort *)(iVar9 + 2);
  uVar8 = ((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) - iVar11;
  *(ushort *)(iVar9 + 2) = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
  if (iVar11 + (bVar2 & 0xf) * 4 <= *(uint *)(param_2 + 0x54)) {
    uVar8 = *(uint *)(param_2 + 0x54) - iVar11;
    *(uint *)(param_2 + 0x54) = uVar8;
    if (uVar8 < *(uint *)(param_2 + 0x58)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06894c0);
      (*pcVar1)();
    }
    iVar11 = iVar11 + *(int *)(param_2 + 0xa8);
    *(int *)(param_2 + 0xa8) = iVar11;
    *(short *)(param_2 + 0x96) = (short)iVar11 - (short)*(undefined4 *)(param_2 + 0xa4);
    uVar5 = xfrm4_rcv_encap(param_2,0x32,0,cVar4);
    return uVar5;
  }
LAB_c06894a2:
  kfree_skb(param_2);
  return 0;
}
