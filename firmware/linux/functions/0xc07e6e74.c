// 功能：完成 SLAB 分配器后期初始化：持锁遍历所有已创建缓存，为每个缓存调用 enable_cpucache 启用每 CPU 缓存，失败触发异常，完成后置状态 4。
// 名称：kmem_cache_init_late
// 地址：0xc07e6e74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kmem_cache_init_late(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;

  _DAT_c0842490 = 3;
  mutex_lock(&DAT_c0818bb4);
  puVar3 = DAT_c0818bc0;
  while( true ) {
    if ((undefined4 **)puVar3 == &DAT_c0818bc0) {
      mutex_unlock(&DAT_c0818bb4);
      _DAT_c0842490 = 4;
      return;
    }
    iVar2 = enable_cpucache(puVar3 + -0x11,0x2000000);
    if (iVar2 != 0) break;
    puVar3 = (undefined4 *)*puVar3;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc07e6eb0);
  (*pcVar1)();
}
