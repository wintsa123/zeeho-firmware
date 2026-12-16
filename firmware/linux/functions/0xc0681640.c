// 功能：IP分片重组准备：检查片段完整性，处理首片段与重叠，必要时克隆/扩展skb并调整rbtree节点，准备合并缓冲区。
// 名称：inet_frag_reasm_prepare
// 地址：0xc0681640
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0681658) */

int inet_frag_reasm_prepare(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar7 = param_1 + 0x50;
  piVar2 = (int *)rb_first(iVar7);
  if (piVar2 != param_2) {
    iVar3 = skb_clone(param_2,0x2080020);
    if (iVar3 == 0) {
      return 0;
    }
    *(int *)(iVar3 + 0x30) = param_2[0xc];
    if (param_2 == (int *)*param_2) {
      *(int *)(param_3 + 0x30) = iVar3;
    }
    else {
      rb_replace_node(param_2,iVar3,iVar7,(int *)*param_2,param_4);
    }
    if (*(int **)(param_1 + 0x54) == param_2) {
      *(int *)(param_1 + 0x54) = iVar3;
    }
    skb_morph(param_2,piVar2);
    iVar3 = piVar2[0xc];
    param_2[0xc] = iVar3;
    rb_replace_node(piVar2,param_2,iVar7,iVar3,param_4);
    consume_skb(piVar2);
  }
  if (param_2[4] != 0) {
    warn_slowpath_null("net/ipv4/inet_fragment.c",0x18b);
  }
  iVar7 = param_2[0x28];
  if (((int)((uint)*(byte *)((int)param_2 + 0x62) << 0x1f) < 0) &&
     ((*(uint *)(iVar7 + 0x20) & 0xffff) != 1)) {
    iVar3 = param_2[0x2b];
    iVar7 = pskb_expand_head(param_2,0,0,0x2080020);
    if (iVar7 != 0) {
      return 0;
    }
    if (param_2[0x2b] - iVar3 != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 0x74) + 0x78);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + (param_2[0x2b] - iVar3);
    }
    iVar7 = param_2[0x28];
  }
  iVar3 = iVar7 + 8;
  if (*(int *)(iVar7 + 8) != 0) {
    iVar3 = __alloc_skb(0,0x2080020,0,0xffffffff);
    if (iVar3 == 0) {
      return 0;
    }
    iVar7 = 0;
    *(undefined4 *)(*(int *)(iVar3 + 0xa0) + 8) = *(undefined4 *)(param_2[0x28] + 8);
    *(undefined4 *)(param_2[0x28] + 8) = 0;
    uVar6 = (uint)*(byte *)param_2[0x28];
    if (uVar6 == 0) {
      iVar7 = 0;
    }
    else {
      uVar4 = 0;
      do {
        iVar5 = uVar4 * 8;
        uVar4 = uVar4 + 1;
        iVar7 = iVar7 + (uint)*(ushort *)((byte *)param_2[0x28] + iVar5 + 0x2e);
      } while (uVar4 != uVar6);
    }
    iVar5 = param_2[0x16];
    *(int *)(iVar3 + 0x54) = iVar5 - iVar7;
    *(int *)(iVar3 + 0x58) = iVar5 - iVar7;
    param_2[0x2b] = param_2[0x2b] + *(int *)(iVar3 + 0xac);
    *(undefined4 *)(iVar3 + 0x6c) = 0;
    *(byte *)(iVar3 + 0x65) = *(byte *)(iVar3 + 0x65) & 0xfc | *(byte *)((int)param_2 + 0x65) & 3;
    piVar2 = (int *)(*(int *)(param_1 + 0x74) + 0x78);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + *(int *)(iVar3 + 0xac);
    *(int *)(param_2[0x28] + 8) = iVar3;
  }
  return iVar3;
}
