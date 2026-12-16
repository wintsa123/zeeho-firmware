// 功能：BPF 辅助函数 bpf_skb_vlan_pop：检查/更新校验和，调用 skb_vlan_pop 弹出 VLAN 标签并再次修正校验和，返回操作结果。
// 名称：bpf_skb_vlan_pop
// 地址：0xc0637b60
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong bpf_skb_vlan_pop(int param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;

  if (((int)((uint)*(ushort *)(param_1 + 0x6a) << 0x13) < 0) &&
     ((*(byte *)(param_1 + 0x65) & 3) == 2)) {
    uVar5 = *(uint *)(param_1 + 0x6c);
    uVar2 = csum_partial(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x9a),
                         *(undefined2 *)(param_1 + 0x5c),0);
    *(uint *)(param_1 + 0x6c) = uVar5 + uVar2 + (uint)CARRY4(uVar5,uVar2);
  }
  iVar1 = skb_vlan_pop(param_1);
  if ((int)((uint)*(ushort *)(param_1 + 0x6a) << 0x13) < 0) {
    bVar3 = *(byte *)(param_1 + 0x65) & 3;
    if (bVar3 == 2) {
      uVar5 = *(uint *)(param_1 + 0x6c);
      uVar2 = csum_partial((uint)*(ushort *)(param_1 + 0x9a) + *(int *)(param_1 + 0xa4),
                           *(undefined2 *)(param_1 + 0x5c),0);
      iVar4 = *(int *)(param_1 + 0xa8);
      *(uint *)(param_1 + 0x6c) = uVar5 + ~uVar2 + (uint)CARRY4(uVar5,~uVar2);
    }
    else {
      iVar4 = *(int *)(param_1 + 0xa8);
      if ((bVar3 == 3) &&
         ((int)((*(int *)(param_1 + 0xa4) - iVar4) + (uint)*(ushort *)(param_1 + 0x6c)) < 0)) {
        *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
      }
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0xa8);
  }
  *(int *)(param_1 + 0x34) = iVar4 + (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58));
  return (longlong)iVar1;
}
