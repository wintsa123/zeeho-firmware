// 功能：初始化网络命名空间的 AF_UNIX 支持：设置默认权限值、注册 unix sysctl 表并创建 /proc/net/unix，失败时回滚。
// 名称：unix_net_init
// 地址：0xc07f1c14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unix_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined4 *)(param_1 + 0x118) = 10;
  iVar1 = unix_sysctl_register();
  if (iVar1 == 0) {
    iVar1 = proc_create_data("unix",0,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fb230,0);
    uVar2 = 0;
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
      unix_sysctl_unregister(param_1);
    }
  }
  else {
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
