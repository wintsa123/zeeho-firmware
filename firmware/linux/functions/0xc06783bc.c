// 功能：在套接字上加入或离开 IPv4 组播组：验证 RTNL 锁并加套接字锁，按 ip_mreqn 构造组地址、接口索引与设备地址，param_2 非零时 ip_mc_join_group，否则 ip_mc_leave_group。
// 名称：ip_mc_config
// 地址：0xc06783bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_mc_config(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_1c = *(undefined4 *)(param_3 + 0x1c);
  uStack_18 = 0;
  uStack_14 = *(undefined4 *)(**(int **)(param_3 + 0xc) + 0xc0);
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/devinet.c",0x23b);
    dump_stack();
  }
  lock_sock_nested(param_1,0);
  if (param_2 == 0) {
    uVar2 = ip_mc_leave_group(param_1,&uStack_1c);
    release_sock(param_1);
    return uVar2;
  }
  uVar2 = ip_mc_join_group();
  release_sock(param_1);
  return uVar2;
}
