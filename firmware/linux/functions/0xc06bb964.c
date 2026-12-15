// 功能：向本地上报路径MTU：调用ipv6_local_rxpmtu并传递xfrm相关信息。
// 名称：xfrm6_local_rxpmtu
// 地址：0xc06bb964
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_local_rxpmtu(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_60 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  iVar1 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  auStack_60[0] = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14);
  uStack_40 = *(undefined4 *)(iVar1 + 0x18);
  uStack_3c = *(undefined4 *)(iVar1 + 0x1c);
  uStack_38 = *(undefined4 *)(iVar1 + 0x20);
  uStack_34 = *(undefined4 *)(iVar1 + 0x24);
  ipv6_local_rxpmtu(*(int *)(param_1 + 0x10),auStack_60,param_2);
  return;
}
