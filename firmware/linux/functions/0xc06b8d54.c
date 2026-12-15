// 功能：本地缓存接收路径MTU：分配消息skb填写IPV6_PATHMTU信息与原始包头，加入套接字rxpmtu错误队列，已有则更新。
// 名称：ipv6_local_rxpmtu
// 地址：0xc06b8d54
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_local_rxpmtu(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;

  iVar10 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar10 = *(int *)(param_1 + 0x1c8);
  }
  if ((-1 < (int)((uint)*(byte *)(iVar10 + 0x3d) << 0x1b)) ||
     (iVar4 = __alloc_skb(0x28,0x2080020,0,0xffffffff), iVar4 == 0)) {
    return;
  }
  skb_put(iVar4,0x28);
  uVar2 = (short)*(undefined4 *)(iVar4 + 0xa8) - (short)*(int *)(iVar4 + 0xa4);
  *(ushort *)(iVar4 + 0x98) = uVar2;
  uVar5 = param_2[9];
  uVar6 = param_2[10];
  uVar8 = param_2[0xb];
  iVar12 = *(int *)(iVar4 + 0xa4) + (uint)uVar2;
  *(undefined4 *)(iVar12 + 0x18) = param_2[8];
  *(undefined4 *)(iVar12 + 0x1c) = uVar5;
  *(undefined4 *)(iVar12 + 0x20) = uVar6;
  *(undefined4 *)(iVar12 + 0x24) = uVar8;
  *(undefined4 *)(iVar4 + 0x34) = param_3;
  *(undefined4 *)(iVar4 + 0x18) = 10;
  *(undefined4 *)(iVar4 + 0x1c) = 0;
  iVar12 = (uint)*(ushort *)(iVar4 + 0x98) + *(int *)(iVar4 + 0xa4);
  *(undefined4 *)(iVar4 + 0x30) = *param_2;
  uVar5 = *(undefined4 *)(iVar12 + 0x1c);
  uVar6 = *(undefined4 *)(iVar12 + 0x20);
  uVar8 = *(undefined4 *)(iVar12 + 0x24);
  *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar12 + 0x18);
  *(undefined4 *)(iVar4 + 0x24) = uVar5;
  *(undefined4 *)(iVar4 + 0x28) = uVar6;
  *(undefined4 *)(iVar4 + 0x2c) = uVar8;
  iVar12 = *(int *)(iVar4 + 0x9c);
  iVar7 = iVar12 - *(int *)(iVar4 + 0xa8);
  uVar9 = *(int *)(iVar4 + 0x54) - iVar7;
  *(uint *)(iVar4 + 0x54) = uVar9;
  if (uVar9 < *(uint *)(iVar4 + 0x58)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06b8e1a);
    (*pcVar1)();
  }
  *(int *)(iVar4 + 0xa8) = iVar12;
  *(short *)(iVar4 + 0x96) = (short)iVar12 - (short)*(int *)(iVar4 + 0xa4);
  piVar11 = (int *)(iVar10 + 100);
  HintPreloadData(piVar11);
  do {
    ExclusiveAccess(piVar11);
    iVar10 = *piVar11;
    bVar3 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar3);
  *piVar11 = iVar4;
  kfree_skb(iVar10,iVar12,iVar7,param_4);
  return;
}
