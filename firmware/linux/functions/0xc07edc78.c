// 功能：注册网络命名空间默认参数初始化子系统，注册失败时触发内核 panic。
// 名称：net_defaults_init
// 地址：0xc07edc78
// 组件：Linux
// 反编译器：Ghidra 12.2

void net_defaults_init(void)

{
  int iVar1;

  iVar1 = register_pernet_subsys(&DAT_c082eb84);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    panic("Cannot initialize net default settings");
  }
  return;
}
