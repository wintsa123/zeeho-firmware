// 功能：初始化 gcma。
// 名称：init_gcma
// 地址：0xc07e7720
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07e7770) */
/* WARNING: Removing unreachable block (ram,0xc07e778e) */
/* WARNING: Removing unreachable block (ram,0xc07e77a0) */
/* WARNING: Removing unreachable block (ram,0xc07e77be) */
/* WARNING: Removing unreachable block (ram,0xc07e77f4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 init_gcma(void)

{
  int iVar1;

  printk(&DAT_c075531c);
  _DAT_c0843398 = kmem_cache_create("dmem_entry",0x1c,4,0,0);
  if (_DAT_c0843398 != 0) {
    printk(&DAT_c0755340);
    _DAT_c08433a0 = 0x10;
    _DAT_c084339c = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (_DAT_c084339c == 0) {
      printk(&DAT_c07553e8);
    }
    else {
      _DAT_c08433a4 = 0x100;
      _DAT_c08433a8 = kmem_cache_create("cleancache_dmem_key",0x1c,1,0,0);
      if (_DAT_c08433a8 != 0) {
        _DAT_c08433b8 = 0xc048f3b5;
        _DAT_c08433b0 = &DAT_c08433b0;
        _DAT_c08433b4 = &DAT_c08433b0;
        _DAT_c08433bc = 0xc048f439;
        _DAT_c08433ac = 0x1c;
        cleancache_register_ops(&PTR_gcma_cleancache_init_fs_1_c08197b0);
        iVar1 = debugfs_initialized();
        if ((iVar1 != 0) &&
           (_DAT_c08433c0 = debugfs_create_dir(&DAT_c0755430,0), _DAT_c08433c0 != 0)) {
          debugfs_create_atomic_t("fs_inits",0x124,_DAT_c08433c0,&DAT_c08433c4);
          debugfs_create_atomic_t("fs_stored_pages",0x124,_DAT_c08433c0,&DAT_c08433c8);
          debugfs_create_atomic_t("fs_loaded_pages",0x124,_DAT_c08433c0,&DAT_c08433cc);
          debugfs_create_atomic_t("fs_evicted_pages",0x124,_DAT_c08433c0,0xc08433d0);
          debugfs_create_atomic_t("fs_reclaimed_pages",0x124,_DAT_c08433c0,&DAT_c08433d4);
          debugfs_create_atomic_t("fs_invalidated_pages",0x124,_DAT_c08433c0,&DAT_c08433d8);
          debugfs_create_atomic_t("fs_invalidated_areas",0x124,_DAT_c08433c0,&DAT_c08433dc);
          debugfs_create_atomic_t("cc_inits",0x124,_DAT_c08433c0,&DAT_c08433e0);
          debugfs_create_atomic_t("cc_stored_pages",0x124,_DAT_c08433c0,&DAT_c08433e4);
          debugfs_create_atomic_t("cc_loaded_pages",0x124,_DAT_c08433c0,&DAT_c08433e8);
          debugfs_create_atomic_t("cc_load_failed_pages",0x124,_DAT_c08433c0,&DAT_c08433ec);
          debugfs_create_atomic_t("cc_evicted_pages",0x124,_DAT_c08433c0,&DAT_c08433f0);
          debugfs_create_atomic_t("cc_reclaimed_pages",0x124,_DAT_c08433c0,&DAT_c08433f4);
          debugfs_create_atomic_t("cc_invalidated_pages",0x124,_DAT_c08433c0,&DAT_c08433f8);
          debugfs_create_atomic_t("cc_invalidated_inodes",0x124,_DAT_c08433c0,0xc08433fc);
          debugfs_create_atomic_t("cc_invalidated_fses",0x124,_DAT_c08433c0,&DAT_c0843400);
          debugfs_create_atomic_t("cc_invalidate_failed_fses",0x124,_DAT_c08433c0,&DAT_c0843404);
          printk(&DAT_c0755588);
        }
        return 0;
      }
    }
  }
  return 0xfffffff4;
}
