// 功能：初始化 netfilter 核心：注册 pernet 子系统并初始化 netfilter 日志支持，失败时注销。
// 名称：netfilter_init
// 地址：0xc07ee972
// 组件：Linux
// 反编译器：Ghidra 12.2

int netfilter_init(void)

{
  int iVar1;

  iVar1 = register_pernet_subsys(&DAT_c082fabc);
  if (-1 < iVar1) {
    iVar1 = netfilter_log_init();
    if (iVar1 < 0) {
      unregister_pernet_subsys(&DAT_c082fabc);
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
