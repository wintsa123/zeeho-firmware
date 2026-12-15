// 功能：组装 NCM 发送 NTB：根据发送 skb 构造 NTB 头与 NDP16/NDP32 描述符，计算各帧偏移和包长并写入发送缓冲。
// 名称：package_for_tx
// 地址：0xc05db898
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 package_for_tx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  void *__dest;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;

  iVar9 = *(int *)(param_1 + 0xc4);
  iVar5 = *(int *)(*(int *)(param_1 + 0xd4) + 0x54);
  iVar8 = *(int *)(iVar9 + 0x18) * 4;
  uVar7 = iVar5 + 3U & 0xfffffffc;
  iVar11 = *(int *)(*(int *)(param_1 + 0xd4) + 0xa8);
  iVar3 = *(int *)(*(int *)(param_1 + 0xd8) + 0x54) + iVar8 + uVar7;
  iVar5 = uVar7 - iVar5;
  if (*(int *)(iVar9 + 0x1c) == 1) {
    *(short *)(iVar11 + 8) = (short)iVar3;
    iVar3 = *(int *)(iVar9 + 0x20);
    iVar6 = 10;
  }
  else {
    if (*(int *)(iVar9 + 0x1c) != 2) goto LAB_c05db97e;
    *(int *)(iVar11 + 8) = iVar3;
    iVar3 = *(int *)(iVar9 + 0x20);
    iVar6 = 0xc;
  }
  if (iVar3 == 1) {
    *(short *)(iVar11 + iVar6) = (short)uVar7;
  }
  else {
    if (iVar3 != 2) {
LAB_c05db97e:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05db97e);
      (*pcVar1)();
    }
    *(uint *)(iVar11 + iVar6) = uVar7;
  }
  iVar3 = *(int *)(iVar9 + 0xc);
  uVar2 = *(ushort *)(param_1 + 0xdc);
  *(undefined2 *)(param_1 + 0xdc) = 0;
  iVar3 = iVar8 * (uint)uVar2 + iVar3;
  *(short *)(*(int *)(*(int *)(param_1 + 0xd8) + 0xa8) + 4) = (short)iVar3;
  uVar10 = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0xd4) = 0;
  uVar4 = skb_put(uVar10,iVar5,0,iVar3,param_4);
  if (iVar5 != 0) {
    __memzero(uVar4,iVar5);
  }
  __dest = (void *)skb_put(uVar10,*(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x54));
  mmiocpy(__dest,*(void **)(*(int *)(param_1 + 0xd8) + 0xa8),
          *(size_t *)(*(int *)(param_1 + 0xd8) + 0x54));
  __dev_kfree_skb_any(*(undefined4 *)(param_1 + 0xd8),1);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  uVar4 = skb_put(uVar10,iVar8);
  if (iVar8 == 0) {
    return uVar10;
  }
  __memzero(uVar4,iVar8);
  return uVar10;
}
