// 功能：初始化 rtnetlink：注册 pernet 子系统、网络设备通知链和 rtnetlink 消息处理器，失败时触发 panic。
// 名称：rtnetlink_init
// 地址：0xc07ee14c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnetlink_init(void)

{
  int iVar1;

  iVar1 = register_pernet_subsys(&DAT_c082ef8c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    panic("rtnetlink_init: cannot initialize rtnetlink\n");
  }
  register_netdevice_notifier(&DAT_c082efa8);
  rtnl_register(0,0x12,0xc0633c31,0xc0633ab9,0xc0632f09);
  rtnl_register(0,0x13,0xc0634b91,0,0);
  rtnl_register(0,0x10,0xc0635a49,0,0);
  rtnl_register(0,0x11,0xc0635839,0,0);
  rtnl_register(0,0x16,0,0xc0632fe1,0);
  rtnl_register(0,0x1a,0,0xc0632fe1,0);
  rtnl_register(7,0x1c,0xc06352ad,0,0);
  rtnl_register(7,0x1d,0xc063542d,0,0);
  rtnl_register(7,0x1e,0,0xc0635695,0);
  rtnl_register(7,0x12,0,0xc0633979,0);
  rtnl_register(7,0x11,0xc0634311,0,0);
  rtnl_register(7,0x13,0xc06341d5,0,0);
  rtnl_register(0,0x5e,0xc0634f0d,0xc0635045,0);
  return;
}
