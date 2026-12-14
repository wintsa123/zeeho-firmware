// 功能：为网络命名空间注册 IPv6 相关 sysctl：拷贝主表并绑定各字段、初始化路由与 ICMPv6 sysctl 子表，再分别注册，失败时逐级注销。
// 名称：ipv6_sysctl_net_init
// 地址：0xc07f2da2
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
ipv6_sysctl_net_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = kmemdup(&DAT_c08333ac,0x168,0x24000c0,param_4,param_4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1 + 0x2dc;
    *(int *)(iVar1 + 0x28) = param_1 + 0x30c;
    *(int *)(iVar1 + 0x4c) = param_1 + 0x300;
    *(int *)(iVar1 + 0x70) = param_1 + 0x304;
    *(int *)(iVar1 + 0x94) = param_1 + 0x314;
    *(int *)(iVar1 + 0xb8) = param_1 + 0x318;
    *(int *)(iVar1 + 0xdc) = param_1 + 0x31c;
    *(int *)(iVar1 + 0x100) = param_1 + 800;
    *(int *)(iVar1 + 0x124) = param_1 + 0x310;
    iVar2 = ipv6_route_sysctl_init(param_1);
    if (iVar2 != 0) {
      iVar3 = ipv6_icmp_sysctl_init(param_1);
      if (iVar3 != 0) {
        iVar4 = register_net_sysctl(param_1,&DAT_c078adbc,iVar1);
        *(int *)(param_1 + 0x2c8) = iVar4;
        if (iVar4 != 0) {
          iVar4 = register_net_sysctl(param_1,"net/ipv6/route",iVar2);
          *(int *)(param_1 + 0x2cc) = iVar4;
          if (iVar4 != 0) {
            iVar4 = register_net_sysctl(param_1,"net/ipv6/icmp",iVar3);
            *(int *)(param_1 + 0x2d0) = iVar4;
            if (iVar4 != 0) {
              return 0;
            }
            unregister_net_sysctl_table(*(undefined4 *)(param_1 + 0x2cc));
          }
          unregister_net_sysctl_table(*(undefined4 *)(param_1 + 0x2c8));
        }
        kfree(iVar3);
      }
      kfree(iVar2);
    }
    kfree(iVar1);
  }
  return 0xfffffff4;
}
