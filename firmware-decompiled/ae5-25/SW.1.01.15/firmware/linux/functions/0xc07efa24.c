// 功能：功能未能确认；可见对 register_pernet_subsys、register_gifconf 的调用。
// 名称：devinet_init
// 地址：0xc07efa24
// 组件：Linux
// 反编译器：Ghidra 12.2

void devinet_init(void)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = 0;
  puVar1 = (undefined4 *)&DAT_c084d650;
  do {
    iVar2 = iVar2 + 1;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (iVar2 != 0x100);
  register_pernet_subsys(&DAT_c07fc49c);
  register_gifconf(2,0xc06785ed);
  register_netdevice_notifier(&DAT_c0830ca0);
  queue_delayed_work_on(1,DAT_c0800850,&DAT_c083069c,0);
  rtnl_af_register(&DAT_c0802dc0);
  rtnl_register(2,0x14,0xc0678c89,0,0);
  rtnl_register(2,0x15,0xc0678431,0,0);
  rtnl_register(2,0x16,0,0xc067805d,0);
  rtnl_register(2,0x52,0xc06788c1,0xc06789b1,0);
  return;
}
