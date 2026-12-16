// 功能：缓存接收路径目的项：增加 dst 引用后原子替换 sk_rx_dst，并更新入接口索引与路由 cookie，条件不满足时释放新引用。
// 名称：inet_sk_rx_dst_set
// 地址：0xc066b240
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_sk_rx_dst_set(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
  if (uVar3 == 0) {
    return;
  }
  piVar2 = (int *)(uVar3 + 0x40);
  if ((*(ushort *)(uVar3 + 0x30) & 0x10) == 0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  else {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      if (iVar4 == 0) goto LAB_c066b29c;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + 1;
LAB_c066b29c:
    if (iVar4 == 0) {
      return;
    }
  }
  *(uint *)(param_1 + 0xc0) = uVar3;
  *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_2 + 0x74);
  return;
}
