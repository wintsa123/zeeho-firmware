// 功能：初始化 IPv4 路由子系统：分配 ID 表与时间戳、创建 ip_dst_cache 目标缓存，初始化 devinet 与 FIB，注册 pernet 子系统和 rtnl 处理器，并初始化 xfrm；关键分配失败触发 panic。
// 名称：ip_rt_init
// 地址：0xc07eefec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip_rt_init(void)

{
  int iVar1;

  DAT_c080241c = kmem_cache_alloc(_DAT_c08424c8,0x24000c0);
  if (DAT_c080241c == 0) {
                    /* WARNING: Subroutine does not return */
    panic("IP: failed to allocate ip_idents\n");
  }
  prandom_bytes(DAT_c080241c,0x2000);
  DAT_c0802418 = kmem_cache_alloc(_DAT_c08424c8,0x24080c0);
  if (DAT_c0802418 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("IP: failed to allocate ip_tstamps\n");
  }
  DAT_c0834680 = &DAT_c0834680;
  DAT_c0834684 = &DAT_c0834680;
  DAT_c082fc1c = kmem_cache_create("ip_dst_cache",0x7c,0,0x42000,0);
  DAT_c082fbe4 = 0xffffffff;
  _DAT_c084d0d4 = 0x7fffffff;
  DAT_c082fc20 = 0;
  DAT_c082fc24 = 0;
  DAT_c082fcb0 = 0;
  DAT_c082fcb4 = 0;
  DAT_c082fcac = DAT_c082fc1c;
  devinet_init();
  ip_fib_init();
  iVar1 = register_pernet_subsys(&DAT_c07fc3b4);
  if (iVar1 != 0) {
    printk(&DAT_c078677c);
  }
  xfrm_init();
  xfrm4_init();
  rtnl_register(2,0x1a,0xc06515b9,0,0);
  register_pernet_subsys(&DAT_c07fc3d0);
  register_pernet_subsys(&DAT_c07fc3ec);
  register_pernet_subsys(&DAT_c07fc408);
  return 0;
}
