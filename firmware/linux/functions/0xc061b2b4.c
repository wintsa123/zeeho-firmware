// 功能：按 MTU 校验 GSO 分段是否可发送：用 skb_gso_transport_seglen 得到段长并加上头部长度，若存在 frag_list 则遍历各段按 truesize 判断是否超出 MTU。
// 名称：skb_gso_validate_mtu
// 地址：0xc061b2b4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool skb_gso_validate_mtu(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  iVar1 = skb_gso_transport_seglen();
  uVar3 = ((uint)*(ushort *)(param_1 + 0x96) - (uint)*(ushort *)(param_1 + 0x98)) + iVar1;
  if (*(short *)(*(int *)(param_1 + 0xa0) + 2) != -1) {
    return uVar3 <= param_2;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0xa0) + 8);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return true;
    }
    if (param_2 < (piVar2[0x15] + (uVar3 - 0xffff)) - piVar2[0x16]) break;
    piVar2 = (int *)*piVar2;
  }
  return false;
}
