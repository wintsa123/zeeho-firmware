// 功能：IPv6 目的项有效性检查：根据父路由、过期时间及目的项状态决定是否调用 rt6_check 判断复用或重新查路。
// 名称：ip6_dst_check
// 地址：0xc06a4b50
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6_dst_check(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x20) == 0) {
    iVar3 = *(int *)(param_1 + 0x90);
    iVar1 = iVar3 << 1;
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x20) + 0x14) & 0xfffffffc;
    if ((*(uint *)(param_1 + 0x14) & 0xfffffffc) != uVar2) {
      *(uint *)(param_1 + 0x14) = uVar2 | 1;
    }
    iVar3 = *(int *)(param_1 + 0x90);
    if (iVar3 << 1 < 0) goto LAB_c06a4b8c;
    iVar1 = (uint)*(ushort *)(param_1 + 0x30) << 0x1b;
  }
  if (-1 < iVar1) {
    iVar3 = rt6_check(param_1);
    return iVar3;
  }
LAB_c06a4b8c:
  if ((((iVar3 << 9 < 0) && (*(int *)(param_1 + 0x18) + 30000 < 0)) ||
      (*(short *)(param_1 + 0x36) != -1)) || (iVar3 = rt6_check(), iVar3 == 0)) {
    return 0;
  }
  return param_1;
}
