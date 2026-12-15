// 功能：为网络命名空间注册 net/ipv4 sysctl 表并分配 IPv4 sysctl 数据块，失败时回滚注册。
// 名称：ipv4_sysctl_init_net
// 地址：0xc07f01b2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ipv4_sysctl_init_net(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = register_net_sysctl(param_1,&DAT_c078690c,&DAT_c083161c);
  *(int *)(param_1 + 0x128) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar1 = kmem_cache_alloc(_DAT_c08424c8,0x24080c0);
    *(int *)(param_1 + 0x2ac) = iVar1;
    if (iVar1 == 0) {
      unregister_net_sysctl_table(*(undefined4 *)(param_1 + 0x128));
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
