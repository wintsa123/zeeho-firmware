// 功能：初始化 nfnetlink_log：注册 pernet 子系统、netlink 通知器、nfnetlink 子系统及 nf_log 日志器，失败时逐级回滚。
// 名称：nfnetlink_log_init
// 地址：0xc07eec7c
// 组件：Linux
// 反编译器：Ghidra 12.2

int nfnetlink_log_init(void)

{
  int iVar1;

  iVar1 = register_pernet_subsys(&DAT_c082fb80);
  if (iVar1 < 0) {
    printk(&DAT_c0785f4c);
  }
  else {
    netlink_register_notifier(&DAT_c082fb74);
    iVar1 = nfnetlink_subsys_register(&DAT_c06f9344);
    if (iVar1 < 0) {
      printk(&DAT_c0785f7c);
    }
    else {
      iVar1 = nf_log_register(0,&DAT_c0801a1c);
      if (-1 < iVar1) {
        return iVar1;
      }
      printk(&DAT_c0785fb0);
      nfnetlink_subsys_unregister(&DAT_c06f9344);
    }
    netlink_unregister_notifier(&DAT_c082fb74);
    unregister_pernet_subsys(&DAT_c082fb80);
  }
  return iVar1;
}
