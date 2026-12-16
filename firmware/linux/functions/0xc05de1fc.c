// 功能：清理全局 g_ether 网卡：全局设备指针非空时调用 unregister_netdev 注销网卡、flush_work 等待私有 work 完成、free_netdev 释放 netdev 内存，并把全局指针清零。
// 名称：gether_cleanup
// 地址：0xc05de1fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gether_cleanup(void)

{
  if (_DAT_c084a9f0 != 0) {
    unregister_netdev(*(undefined4 *)(_DAT_c084a9f0 + 4));
    flush_work(_DAT_c084a9f0 + 0x3c);
    free_netdev(*(undefined4 *)(_DAT_c084a9f0 + 4));
    _DAT_c084a9f0 = 0;
  }
  return;
}
