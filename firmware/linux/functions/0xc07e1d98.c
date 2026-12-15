// 功能：初始化 gp_cache。
// 名称：init_gp_cache
// 地址：0xc07e1d98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int init_gp_cache(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  _DAT_c08362bc = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    puVar1[1] = "cache";
    puVar1[2] = &DAT_c080570c;
    *puVar1 = 0xff;
    iVar2 = misc_register();
    if (iVar2 != 0) {
      diagLog(3,&DAT_c074a9a4);
      kfree(_DAT_c08362bc);
    }
  }
  return iVar2;
}
