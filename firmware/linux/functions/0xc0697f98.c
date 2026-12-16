// 功能：IPv6 套接字 ioctl：分发时间戳查询、路由配置、增删地址、DS 字段等请求。
// 名称：inet6_ioctl
// 地址：0xc0697f98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_ioctl(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = *(int *)(param_1 + 0x14);
  switch(param_2) {
  case 0x8906:
    uVar2 = sock_get_timestamp(iVar1,param_3);
    return uVar2;
  case 0x8907:
    uVar2 = sock_get_timestampns(iVar1,param_3);
    return uVar2;
  case 0x890b:
  case 0x890c:
    uVar2 = ipv6_route_ioctl(&DAT_c082e2c8);
    return uVar2;
  case 0x8916:
    uVar2 = addrconf_add_ifaddr(&DAT_c082e2c8,param_3);
    return uVar2;
  case 0x8918:
    uVar2 = addrconf_set_dstaddr(&DAT_c082e2c8,param_3);
    return uVar2;
  case 0x8936:
    uVar2 = addrconf_del_ifaddr(&DAT_c082e2c8,param_3);
    return uVar2;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 0x20) + 0x10);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xfffffdfd;
  }
                    /* WARNING: Could not recover jumptable at 0xc0697fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)();
  return uVar2;
}
