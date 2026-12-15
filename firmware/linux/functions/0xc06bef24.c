// 功能：取IPv6路由dst的hoplimit：存在dst时读入其hoplimit，否则返回默认值。
// 名称：ip6_dst_hoplimit
// 地址：0xc06bef24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ip6_dst_hoplimit(int param_1)

{
  int iVar1;

  iVar1 = *(int *)((*(uint *)(param_1 + 0x14) & 0xfffffffc) + 0x24);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x1c4);
    if (iVar1 == 0) {
      iVar1 = _SUB_00000004;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xac);
    }
  }
  return iVar1;
}
