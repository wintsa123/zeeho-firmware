// 功能：注册 AF_PACKET 协议族：登记 packet 协议、socket 处理、pernet 子系统和网络设备通知器，失败时逐级回滚。
// 名称：packet_init
// 地址：0xc07f3274
// 组件：Linux
// 反编译器：Ghidra 12.2

int packet_init(void)

{
  int iVar1;

  iVar1 = proto_register(&DAT_c0833bd8,0);
  if (iVar1 == 0) {
    iVar1 = sock_register(&DAT_c06fd200);
    if (iVar1 == 0) {
      iVar1 = register_pernet_subsys(&DAT_c0833bbc);
      if (iVar1 == 0) {
        iVar1 = register_netdevice_notifier(&DAT_c0833bb0);
        if (iVar1 == 0) {
          return 0;
        }
        unregister_pernet_subsys(&DAT_c0833bbc);
      }
      sock_unregister(0x11);
    }
    proto_unregister(&DAT_c0833bd8);
  }
  return iVar1;
}
