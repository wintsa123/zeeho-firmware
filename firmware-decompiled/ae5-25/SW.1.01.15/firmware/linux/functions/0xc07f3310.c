// 功能：初始化 PF_KEY SADB 接口：注册 pfkey 协议、pernet 子系统、socket 处理，并登记 xfrm 内核管理接口，失败时逐级回滚。
// 名称：ipsec_pfkey_init
// 地址：0xc07f3310
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipsec_pfkey_init(void)

{
  int iVar1;

  iVar1 = proto_register(&DAT_c0833cfc,0);
  if (iVar1 == 0) {
    iVar1 = register_pernet_subsys(&DAT_c0833ce0);
    if (iVar1 == 0) {
      iVar1 = sock_register(&DAT_c06fd3f4);
      if (iVar1 == 0) {
        iVar1 = xfrm_register_km(&DAT_c0833cb4);
        if (iVar1 == 0) {
          return 0;
        }
        sock_unregister(0xf);
      }
      unregister_pernet_subsys(&DAT_c0833ce0);
    }
    proto_unregister(&DAT_c0833cfc);
  }
  return iVar1;
}
