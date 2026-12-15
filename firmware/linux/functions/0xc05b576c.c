// 功能：回环网卡发送数据：调整 skb 长度/协议头并设置接收协议与设备，调用 netif_rx 送回网络栈，更新收发统计。
// 名称：loopback_xmit
// 地址：0xc05b576c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loopback_xmit(int param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;

  if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
    if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05b57ec);
      (*pcVar1)();
    }
  }
  else {
    (**(code **)(param_1 + 0x4c))();
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (((int)(*(uint *)(param_1 + 0x48) << 0x1f) < 0) &&
     (uVar9 = *(uint *)(param_1 + 0x48) & 0xfffffffe, uVar9 != 0)) {
    piVar6 = (int *)(uVar9 + 0x40);
    *(uint *)(param_1 + 0x48) = uVar9;
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = *piVar6 + 1;
  }
  uVar3 = eth_type_trans(param_1,param_2);
  uVar9 = *(uint *)(param_1 + 0x54);
  *(undefined2 *)(param_1 + 0x94) = uVar3;
  puVar8 = *(uint **)(param_2 + 0x2b8);
  iVar4 = netif_rx(param_1);
  if (iVar4 == 0) {
    uVar5 = puVar8[2];
    uVar7 = *puVar8;
    puVar8[2] = uVar5 + uVar9;
    puVar8[3] = puVar8[3] + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar5,uVar9);
    *puVar8 = uVar7 + 1;
    puVar8[1] = puVar8[1] + (uint)(0xfffffffe < uVar7);
  }
  return 0;
}
