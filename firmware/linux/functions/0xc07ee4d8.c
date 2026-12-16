// 功能：初始化包调度子系统：注册 pernet 子系统、默认 qdisc 及 rtnetlink 调度器消息处理器。
// 名称：pktsched_init
// 地址：0xc07ee4d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int pktsched_init(void)

{
  int iVar1;

  iVar1 = register_pernet_subsys(&DAT_c082f8c4);
  if (iVar1 == 0) {
    register_qdisc(&DAT_c08016e0);
    register_qdisc(&DAT_c0801890);
    register_qdisc(&DAT_c0801800);
    register_qdisc(&DAT_c0801848);
    register_qdisc(&DAT_c0801770);
    register_qdisc(&DAT_c0801698);
    rtnl_register(0,0x24,0xc0640079,0,0);
    rtnl_register(0,0x25,0xc063fd09,0,0);
    rtnl_register(0,0x26,0xc063fd09,0xc063f7ed,0);
    rtnl_register(0,0x28,0xc063faf1,0,0);
    rtnl_register(0,0x29,0xc063faf1,0,0);
    rtnl_register(0,0x2a,0xc063faf1,0xc063f389,0);
  }
  else {
    printk(&DAT_c0785708);
  }
  return iVar1;
}
