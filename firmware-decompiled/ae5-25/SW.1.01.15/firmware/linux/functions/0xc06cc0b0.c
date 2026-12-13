// 功能：功能未能确认；可见对 kmem_cache_alloc、strlcpy 的调用。
// 名称：vclkdev_alloc
// 地址：0xc06cc0b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vclkdev_alloc(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = param_1;
    if (param_2 != 0) {
      strlcpy(iVar1 + 0x2c,param_2,0x10);
      *(int *)(iVar1 + 0xc) = iVar1 + 0x2c;
    }
    if (param_3 != 0) {
      vscnprintf(iVar1 + 0x18,0x14,param_3,param_4);
      *(int *)(iVar1 + 8) = iVar1 + 0x18;
    }
  }
  return iVar1;
}
