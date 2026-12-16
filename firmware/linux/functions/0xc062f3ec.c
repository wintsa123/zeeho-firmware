// 功能：直连邻居输出：调用邻居的 output 回调发射 skb，发送失败时释放 skb 并返回错误码。
// 名称：neigh_connected_output
// 地址：0xc062f3ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neigh_connected_output(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0xa8);
  do {
    iVar3 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
    uVar5 = *(int *)(param_2 + 0x54) - (iVar3 - *(int *)(param_2 + 0xa8));
    *(uint *)(param_2 + 0x54) = uVar5;
    if (uVar5 < *(uint *)(param_2 + 0x58)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(2,0xc062f46c);
      (*pcVar6)();
    }
    *(int *)(param_2 + 0xa8) = iVar3;
    iVar3 = *(int *)(param_1 + 0x4c);
    while (iVar3 << 0x1f < 0) {
      iVar3 = *(int *)(param_1 + 0x4c);
    }
    puVar4 = *(undefined4 **)(iVar7 + 0x13c);
    iVar1 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      pcVar6 = (code *)*puVar4;
      iVar1 = 0;
      if (pcVar6 != (code *)0x0) {
        iVar1 = (*pcVar6)(param_2,iVar7,
                          *(ushort *)(param_2 + 0x94) << 8 | *(ushort *)(param_2 + 0x94) >> 8,
                          param_1 + 0x50,0,*(undefined4 *)(param_2 + 0x54));
      }
    }
  } while (*(int *)(param_1 + 0x4c) != iVar3);
  if (iVar1 < 0) {
    kfree_skb(param_2);
    return 0xffffffea;
  }
  uVar2 = dev_queue_xmit();
  return uVar2;
}
