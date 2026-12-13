// 功能：功能未能确认；可见对 rhashtable_init、register_net_sysctl 的调用。
// 名称：ipv6_frags_init_net
// 地址：0xc07f2b14
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_frags_init_net(int param_1)

{
  int iVar1;
  int iVar2;

  *(undefined1 **)(param_1 + 0x340) = &DAT_c084f030;
  *(undefined4 *)(param_1 + 0x330) = 0x400000;
  *(undefined4 *)(param_1 + 0x334) = 0x300000;
  *(undefined4 *)(param_1 + 0x338) = 6000;
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  iVar1 = rhashtable_init(param_1 + 0x344,0xc084f048);
  if (-1 < iVar1) {
    iVar2 = register_net_sysctl(param_1,&DAT_c078adbc,&DAT_c0833040);
    if (iVar2 == 0) {
      inet_frags_exit_net(param_1 + 0x330);
      iVar1 = -0xc;
    }
    else {
      iVar1 = 0;
      *(int *)(param_1 + 0x2d4) = iVar2;
    }
  }
  return iVar1;
}
