// 功能：初始化 IPv4 网络设备配置子系统：清空 in_dev 哈希、注册 pernet 子系统和 netdevice/inetaddr 通知器、注册 gifconf 与 rtnl 消息处理器，并调度地址检查工作。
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
