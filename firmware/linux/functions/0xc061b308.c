// 功能：按链路层长度校验 GSO 分段：将传输段长与 mac_len/network_header 差值组合，检查单段或 frag_list 中各段是否满足给定上限。
// 名称：skb_gso_validate_mac_len
// 地址：0xc061b308
// 组件：Linux
// 反编译器：Ghidra 12.2

bool skb_gso_validate_mac_len(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  iVar1 = skb_gso_transport_seglen();
  uVar3 = ((uint)*(ushort *)(param_1 + 0x96) - (uint)*(ushort *)(param_1 + 0x9a)) + iVar1;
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
