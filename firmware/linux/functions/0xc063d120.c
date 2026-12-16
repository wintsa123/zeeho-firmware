// 功能：以太网接收路径确定 skb 协议类型：设置 skb->dev 并下移 14 字节以太网头，按目的 MAC 判定 pkt_type（本机/组播/广播/其他主机），h_proto 大于 0x5ff 直接返回协议号，否则检查 LLC 首部返回 ETH_P_802_3 或 ETH_P_802_2。
// 名称：eth_type_trans
// 地址：0xc063d120
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 eth_type_trans(int param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  short asStack_12 [3];

  piVar2 = *(int **)(param_1 + 0xa8);
  *(int *)(param_1 + 0x14) = param_2;
  *(short *)(param_1 + 0x9a) = (short)piVar2 - (short)*(undefined4 *)(param_1 + 0xa4);
  if (0xd < *(uint *)(param_1 + 0x54)) {
    uVar4 = *(uint *)(param_1 + 0x54) - 0xe;
    *(uint *)(param_1 + 0x54) = uVar4;
    if (uVar4 < *(uint *)(param_1 + 0x58)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc063d1e0);
      (*pcVar1)();
    }
    *(int *)(param_1 + 0xa8) = (int)piVar2 + 0xe;
  }
  iVar6 = *piVar2;
  if (iVar6 << 0x1f < 0) {
    if ((short)piVar2[1] == *(short *)(param_2 + 0x204) && iVar6 == *(int *)(param_2 + 0x200)) {
      bVar3 = 1;
    }
    else {
      bVar3 = 2;
    }
    *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) & 0xf8 | bVar3;
  }
  else if ((short)piVar2[1] != (short)(*(int **)(param_2 + 0x1d8))[1] ||
           iVar6 != **(int **)(param_2 + 0x1d8)) {
    *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) & 0xf8 | 3;
  }
  if (5 < (byte)piVar2[3]) {
    return (short)piVar2[3];
  }
  if (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58) < 2) {
    if (param_1 == 0) {
      return 0x400;
    }
    iVar6 = skb_copy_bits(param_1,0,asStack_12,2);
    if (iVar6 < 0) {
      return 0x400;
    }
    psVar5 = asStack_12;
  }
  else {
    psVar5 = *(short **)(param_1 + 0xa8);
    if (psVar5 == (short *)0x0) {
      return 0x400;
    }
  }
  if (*psVar5 == -1) {
    return 0x100;
  }
  return 0x400;
}
