// 功能：为网络命名空间准备 ICMPv6 sysctl 表：拷贝表模板并把参数项绑定到 netns 字段，返回表指针。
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
