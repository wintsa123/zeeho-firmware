// 功能：功能未能确认；可见对 net_sysctl_init、skb_init 的调用。
// 名称：sock_init
// 地址：0xc07edb60
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sock_init(void)

{
  uint uVar1;

  uVar1 = net_sysctl_init();
  if (uVar1 == 0) {
    skb_init();
    DAT_c0800dec = kmem_cache_create("sock_inode_cache",0x148,0,0x122000,0xc0616d49);
    uVar1 = register_filesystem(&DAT_c082e068);
    if (uVar1 == 0) {
      uVar1 = kern_mount_data(&DAT_c082e068,0);
      DAT_c0800d38 = uVar1;
      if (uVar1 < 0xfffff001) {
        uVar1 = netfilter_init();
        return uVar1;
      }
      unregister_filesystem(&DAT_c082e068);
    }
  }
  return uVar1;
}
