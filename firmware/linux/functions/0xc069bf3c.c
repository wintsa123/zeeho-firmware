// 功能：由用户数据构造 IPv6 skb 的对外接口：建立临时 cork、追加数据、生成 skb 后清理。
// 名称：ip6_make_skb
// 地址：0xc069bf3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6_make_skb(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                int param_6,undefined4 param_7,uint *param_8,uint param_9,undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  uint *puStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  int iStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_ac;
  uint auStack_a4 [2];
  undefined4 ***pppuStack_9c;
  undefined4 ***pppuStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_7c;

  uVar2 = 0;
  if (*(int *)(param_6 + 8) != 0) {
    uVar2 = (uint)*(ushort *)(*(int *)(param_6 + 8) + 8);
  }
  auStack_a4[0] = param_9 & 0x10;
  if (auStack_a4[0] == 0) {
    iStack_d4 = param_7;
    pppuStack_9c = &pppuStack_9c;
    puStack_d8 = param_8;
    iStack_ac = param_4;
    pppuStack_98 = pppuStack_9c;
    uStack_94 = auStack_a4[0];
    uStack_90 = auStack_a4[0];
    uStack_8c = auStack_a4[0];
    uStack_88 = auStack_a4[0];
    uStack_7c = auStack_a4[0];
    iVar1 = ip6_setup_cork(param_1,&uStack_90,auStack_a4,param_6);
    if (iVar1 != 0) {
      ip6_cork_release(&uStack_90,auStack_a4);
      return iVar1;
    }
    if (*(char *)(param_6 + 4) < '\0') {
      iVar1 = 0;
      if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
        iVar1 = *(int *)(param_1 + 0x1c8);
      }
      *(char *)(param_6 + 4) = (char)((*(byte *)(iVar1 + 0x3f) & 7) >> 2);
    }
    iStack_c8 = iStack_ac + uVar2;
    iStack_c4 = uVar2 + param_5;
    iStack_bc = param_6;
    uStack_b8 = param_10;
    puStack_d8 = auStack_a4;
    uStack_c0 = param_9;
    iStack_d4 = *(int *)(((uint)&puStack_d8 & 0xffffe000) + 0xc) + 0x440;
    uStack_d0 = param_2;
    uStack_cc = param_3;
    iVar1 = __ip6_append_data(param_1,param_7,&pppuStack_9c,&uStack_90);
    if (iVar1 != 0) {
      __ip6_flush_pending_frames_constprop_0(&pppuStack_9c,&uStack_90,auStack_a4);
      return iVar1;
    }
    iVar1 = __ip6_make_skb(param_1,&pppuStack_9c,&uStack_90,auStack_a4);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
