// 功能：功能未能确认；可见对 kmemdup 的调用。
// 名称：ipv6_icmp_sysctl_init
// 地址：0xc07f2a08
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_icmp_sysctl_init(int param_1)

{
  int iVar1;

  iVar1 = kmemdup(&DAT_c0832fcc,0x48,0x24000c0);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1 + 0x308;
  }
  return;
}
