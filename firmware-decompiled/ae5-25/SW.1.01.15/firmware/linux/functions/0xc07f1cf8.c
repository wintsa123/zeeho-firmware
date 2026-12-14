// 功能：初始化网络命名空间的 IPv6 核心：设置默认参数，分配 4 组 per-CPU 统计与一个缓存对象，并创建 udp6/tcp6/anycast6 proc 文件，失败时清理。
// 名称：inet6_net_init
// 地址：0xc07f1cf8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int inet6_net_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x2dc) = 0;
  *(undefined4 *)(param_1 + 800) = 0;
  *(undefined4 *)(param_1 + 0x318) = 3;
  *(undefined4 *)(param_1 + 0x308) = 100;
  *(undefined4 *)(param_1 + 0x31c) = 100;
  *(undefined4 *)(param_1 + 0x300) = 1;
  *(undefined4 *)(param_1 + 0x304) = 1;
  *(undefined4 *)(param_1 + 0x458) = 1;
  iVar1 = __alloc_percpu(0x24,4,100,1,param_4);
  *(int *)(param_1 + 0xf4) = iVar1;
  if (iVar1 != 0) {
    iVar1 = __alloc_percpu(0x24,4);
    *(int *)(param_1 + 0xf8) = iVar1;
    if (iVar1 != 0) {
      iVar1 = __alloc_percpu(0x128,8);
      *(int *)(param_1 + 0xfc) = iVar1;
      if (iVar1 != 0) {
        iVar1 = __alloc_percpu(0x18,4);
        *(int *)(param_1 + 0x100) = iVar1;
        if (iVar1 != 0) {
          iVar1 = kmem_cache_alloc(_DAT_c08424c0,0x24080c0);
          *(int *)(param_1 + 0x104) = iVar1;
          if (iVar1 != 0) {
            iVar1 = udp6_proc_init(param_1);
            if (iVar1 == 0) {
              iVar1 = tcp6_proc_init(param_1);
              if (iVar1 == 0) {
                iVar1 = ac6_proc_init(param_1);
                if (iVar1 == 0) {
                  return 0;
                }
                tcp6_proc_exit(param_1);
              }
              udp6_proc_exit(param_1);
            }
            ipv6_cleanup_mibs(param_1);
            return iVar1;
          }
          free_percpu(*(undefined4 *)(param_1 + 0x100));
        }
        free_percpu(*(undefined4 *)(param_1 + 0xfc));
      }
      free_percpu(*(undefined4 *)(param_1 + 0xf8));
    }
    free_percpu(*(undefined4 *)(param_1 + 0xf4));
  }
  return -0xc;
}
