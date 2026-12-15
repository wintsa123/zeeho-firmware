// 功能：确保设备存在 inet6_dev（必要时创建），随后补充 IPv6 路由与链路本地组播配置，返回处理结果。
// 名称：addrconf_add_dev
// 地址：0xc069f210
// 组件：Linux
// 反编译器：Ghidra 12.2

int addrconf_add_dev(int param_1)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0x8fb);
    dump_stack();
  }
  iVar1 = ipv6_find_idev(param_1);
  if (iVar1 == 0) {
    return -0x69;
  }
  if (*(int *)(iVar1 + 0x11c) != 0) {
    return -0xd;
  }
  if ((-1 < *(int *)(param_1 + 0x140) << 0x1c) && (-1 < *(int *)(param_1 + 0x144) << 0xb)) {
    addrconf_add_mroute(param_1);
  }
  return iVar1;
}
