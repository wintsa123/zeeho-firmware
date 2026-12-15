// 功能：IPv4 输出完成路径：处理 GSO/TSO 报文分段，控制 MTU 与分片，最终交给 ip_finish_output2 发送到链路层。
// 名称：ip_finish_output
// 地址：0xc06564b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_finish_output(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 *puVar6;

  uVar5 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  if (*(int *)(uVar5 + 0x24) != 0) {
    *(ushort *)(param_3 + 0x2c) = *(ushort *)(param_3 + 0x2c) | 0x10;
                    /* WARNING: Could not recover jumptable at 0xc06564d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)(uVar5 + 0x2c))();
    return iVar2;
  }
  if ((((param_2 == 0) || ((1 << (uint)*(byte *)(param_2 + 0x12) & 0xffffefbfU) == 0)) ||
      (*(byte *)(param_2 + 0x1e3) < 3)) &&
     (((int)((uint)*(byte *)(uVar5 + 0x68) << 0x1f) < 0 ||
      ((*(byte *)(param_3 + 0x2c) & 1 & (*(uint *)(*(uint *)(uVar5 + 0x14) & 0xfffffffc) ^ 4) >> 2)
       == 0)))) {
    uVar5 = (**(code **)(*(int *)(uVar5 + 0x10) + 0x14))(uVar5);
  }
  else {
    uVar5 = *(uint *)(*(int *)(uVar5 + 0xc) + 0x150);
    if (0xfffe < uVar5) {
      uVar5 = 0xffff;
    }
  }
  if (*(short *)(*(int *)(param_3 + 0xa0) + 2) == 0) {
    if ((uVar5 < *(uint *)(param_3 + 0x54)) ||
       ((int)((uint)*(ushort *)(param_3 + 0x2c) << 0x19) < 0)) {
      iVar2 = ip_fragment_constprop_0(param_1,param_2,param_3,uVar5);
      return iVar2;
    }
  }
  else {
    iVar2 = skb_gso_validate_mtu(param_3,uVar5);
    if (iVar2 == 0) {
      uVar1 = netif_skb_features(param_3);
      puVar3 = (undefined4 *)__skb_gso_segment(param_3,1,uVar1,extraout_r1,1);
      if ((puVar3 == (undefined4 *)0x0) || ((undefined4 *)0xfffff000 < puVar3)) {
        iVar2 = -0xc;
        kfree_skb(param_3);
      }
      else {
        consume_skb(param_3);
        iVar2 = 0;
        do {
          puVar6 = (undefined4 *)*puVar3;
          *puVar3 = 0;
          iVar4 = ip_fragment_constprop_0(param_1,param_2,puVar3,uVar5);
          if (iVar4 != 0 && iVar2 == 0) {
            iVar2 = iVar4;
          }
          puVar3 = puVar6;
        } while (puVar6 != (undefined4 *)0x0);
      }
      return iVar2;
    }
  }
  iVar2 = ip_finish_output2(param_1,param_2,param_3);
  return iVar2;
}
