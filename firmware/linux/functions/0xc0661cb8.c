// 功能：尝试把乱序 skb 与乱序队列相邻 skb 合并，减少碎片与内存占用。
// 名称：tcp_ooo_try_coalesce
// 地址：0xc0661cb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_ooo_try_coalesce(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = tcp_try_coalesce();
  if (iVar1 != 0) {
    uVar2 = (uint)*(ushort *)(*(int *)(param_2 + 0xa0) + 4);
    uVar3 = (uint)*(ushort *)(*(int *)(param_3 + 0xa0) + 4);
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    if (uVar3 == 0) {
      uVar2 = uVar2 + 1;
    }
    else {
      uVar2 = uVar2 + uVar3;
    }
    if (0xfffe < uVar2) {
      uVar2 = 0xffff;
    }
    *(short *)(*(int *)(param_2 + 0xa0) + 4) = (short)uVar2;
  }
  return;
}
