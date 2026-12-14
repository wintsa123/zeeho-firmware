// 功能：为网络命名空间分配 IPv4 MIB 统计区：创建 6 组 per-CPU 计数器及一个 kmem_cache 分配对象，并预置初始计数值，失败时逐级释放。
// 名称：ipv4_mib_init_net
// 地址：0xc07efb84
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ipv4_mib_init_net(int param_1)

{
  int iVar1;

  iVar1 = __alloc_percpu(0x40,4);
  *(int *)(param_1 + 0xd4) = iVar1;
  if (iVar1 != 0) {
    iVar1 = __alloc_percpu(0x128,8);
    *(int *)(param_1 + 0xd8) = iVar1;
    if (iVar1 != 0) {
      iVar1 = __alloc_percpu(0x1dc,4);
      *(int *)(param_1 + 0xdc) = iVar1;
      if (iVar1 != 0) {
        iVar1 = __alloc_percpu(0x24,4);
        *(int *)(param_1 + 0xe0) = iVar1;
        if (iVar1 != 0) {
          iVar1 = __alloc_percpu(0x24,4);
          *(int *)(param_1 + 0xe4) = iVar1;
          if (iVar1 != 0) {
            iVar1 = __alloc_percpu(0x70,4);
            *(int *)(param_1 + 0xe8) = iVar1;
            if (iVar1 != 0) {
              iVar1 = kmem_cache_alloc(_DAT_c08424c0,0x24080c0);
              *(int *)(param_1 + 0xec) = iVar1;
              if (iVar1 != 0) {
                disableIRQinterrupts();
                *(int *)(*(int *)(param_1 + 0xd4) + 4) = *(int *)(*(int *)(param_1 + 0xd4) + 4) + 1;
                disableIRQinterrupts();
                *(int *)(*(int *)(param_1 + 0xd4) + 8) =
                     *(int *)(*(int *)(param_1 + 0xd4) + 8) + 200;
                disableIRQinterrupts();
                *(int *)(*(int *)(param_1 + 0xd4) + 0xc) =
                     *(int *)(*(int *)(param_1 + 0xd4) + 0xc) + 120000;
                disableIRQinterrupts();
                *(int *)(*(int *)(param_1 + 0xd4) + 0x10) =
                     *(int *)(*(int *)(param_1 + 0xd4) + 0x10) + -1;
                return 0;
              }
              free_percpu(*(undefined4 *)(param_1 + 0xe8));
            }
            free_percpu(*(undefined4 *)(param_1 + 0xe4));
          }
          free_percpu(*(undefined4 *)(param_1 + 0xe0));
        }
        free_percpu(*(undefined4 *)(param_1 + 0xdc));
      }
      free_percpu(*(undefined4 *)(param_1 + 0xd8));
    }
    free_percpu(*(undefined4 *)(param_1 + 0xd4));
  }
  return 0xfffffff4;
}
