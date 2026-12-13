// 功能：功能未能确认；可见对 kmem_cache_alloc 的调用。
// 名称：netdev_create_hash
// 地址：0xc07edf1a
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void netdev_create_hash(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424bc,0x24000c0,param_3,0xc0842494,param_4);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(iVar1 + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
    } while (puVar2 != (undefined4 *)(iVar1 + 0x3fc));
  }
  return;
}
