// 功能：添加 IPv6 组播路由 ff00::/8：构造路由配置并调用 ip6_route_add。
// 名称：addrconf_add_mroute
// 地址：0xc069d4ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_add_mroute(int param_1)

{
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [4];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  undefined4 *puStack_18;

  mmioset(auStack_84,0,0x7c);
  uStack_80 = *(undefined4 *)(param_1 + 0xc0);
  puStack_18 = &DAT_c082e2c8;
  uStack_90 = 0xfe;
  uStack_8c = 0x100;
  uStack_88 = 8;
  uStack_7c = 1;
  uStack_70 = 0xff;
  ip6_route_add(&uStack_90);
  return;
}
