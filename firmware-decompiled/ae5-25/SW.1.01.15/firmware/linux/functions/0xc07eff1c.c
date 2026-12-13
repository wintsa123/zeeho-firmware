// 功能：功能未能确认；可见对 kmem_cache_alloc、fib4_rules_init 的调用。
// 名称：fib_net_init
// 地址：0xc07eff1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fib_net_init(int param_1)

{
  int iVar1;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;

  iVar1 = kmem_cache_alloc(_DAT_c08424bc,0x24080c0);
  *(int *)(param_1 + 0x14c) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = fib4_rules_init(param_1);
    if (iVar1 < 0) {
      kfree(*(undefined4 *)(param_1 + 0x14c));
    }
    else {
      mmioset(auStack_2c,0,0x1c);
      uStack_24 = 0xc067cd35;
      iVar1 = __netlink_kernel_create(param_1,10,0,auStack_2c);
      if (iVar1 == 0) {
        iVar1 = -0x61;
      }
      else {
        *(int *)(param_1 + 0x154) = iVar1;
        iVar1 = fib_proc_init(param_1);
        if (-1 < iVar1) {
          return iVar1;
        }
        netlink_kernel_release(*(undefined4 *)(param_1 + 0x154));
        *(undefined4 *)(param_1 + 0x154) = 0;
      }
      ip_fib_net_exit(param_1);
    }
  }
  return iVar1;
}
