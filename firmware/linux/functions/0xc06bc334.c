// 功能：netfilter重路由比较：对比保存的地址与dst，变化时调用ip6_route_me_harder重新查路。
// 名称：nf_ip6_reroute
// 地址：0xc06bc334
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_ip6_reroute(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_3 + 0x10) != 3) {
    return 0;
  }
  iVar2 = (uint)*(ushort *)(param_2 + 0x98) + *(int *)(param_2 + 0xa4);
  if ((*(int *)(param_3 + 0x44) == *(int *)(iVar2 + 0x24) &&
       (*(int *)(param_3 + 0x40) == *(int *)(iVar2 + 0x20) &&
       (*(int *)(iVar2 + 0x1c) == *(int *)(param_3 + 0x3c) &&
       *(int *)(iVar2 + 0x18) == *(int *)(param_3 + 0x38)))) &&
     (*(int *)(iVar2 + 0x14) == *(int *)(param_3 + 0x54) &&
      ((*(int *)(iVar2 + 8) == *(int *)(param_3 + 0x48) &&
       *(int *)(iVar2 + 0xc) == *(int *)(param_3 + 0x4c)) &&
      *(int *)(iVar2 + 0x10) == *(int *)(param_3 + 0x50)))) {
    if (*(int *)(param_2 + 0x88) == *(int *)(param_3 + 0x58)) {
      return 0;
    }
  }
  uVar1 = ip6_route_me_harder();
  return uVar1;
}
