// 功能：全局注册 net/ipv4 sysctl 表并注册 IPv4 pernet 子系统来为命名空间建立参数表，失败时注销 sysctl。
// 名称：sysctl_ipv4_init
// 地址：0xc07f0170
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysctl_ipv4_init(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = register_net_sysctl(&DAT_c082e2c8,&DAT_c078690c,&DAT_c0830e78);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    iVar2 = register_pernet_subsys(&DAT_c07fc4f0);
    uVar3 = 0;
    if (iVar2 != 0) {
      unregister_net_sysctl_table(iVar1);
      uVar3 = 0xfffffff4;
    }
  }
  return uVar3;
}
