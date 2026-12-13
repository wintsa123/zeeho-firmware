// 功能：功能未能确认；可见对 register_net_sysctl 的调用。
// 名称：sysctl_route_net_init
// 地址：0xc07eef5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysctl_route_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  DAT_c082fc44 = param_1;
  iVar1 = register_net_sysctl(param_1,"net/ipv4/route",&DAT_c082fc28);
  *(int *)(param_1 + 300) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
