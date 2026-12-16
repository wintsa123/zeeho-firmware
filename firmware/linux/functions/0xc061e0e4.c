// 功能：基于 skb 协议类型剥离外层 VLAN 标签：若报文为 802.1Q 则调用 __skb_vlan_pop，返回处理结果。
// 名称：skb_vlan_pop
// 地址：0xc061e0e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_vlan_pop(int param_1)

{
  short sVar1;
  int iVar2;
  ushort auStack_12 [3];

  if ((int)((uint)*(ushort *)(param_1 + 0x7e) << 0x13) < 0) {
    *(undefined2 *)(param_1 + 0x7e) = 0;
  }
  else {
    if ((*(short *)(param_1 + 0x94) != 0x81) && (*(short *)(param_1 + 0x94) != -0x5778)) {
      return 0;
    }
    iVar2 = __skb_vlan_pop(param_1,auStack_12);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  sVar1 = *(short *)(param_1 + 0x94);
  if ((sVar1 != 0x81) && (sVar1 != -0x5778)) {
    return 0;
  }
  iVar2 = __skb_vlan_pop(param_1,auStack_12);
  if (iVar2 == 0) {
    *(short *)(param_1 + 0x7c) = sVar1;
    *(ushort *)(param_1 + 0x7e) = auStack_12[0] | 0x1000;
    return 0;
  }
  return iVar2;
}
