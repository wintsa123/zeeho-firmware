// 功能：注册默认组：kmem_cache_alloc 分配包装对象，config_group_init_type_name 初始化后调用 configfs_register_group。
// 名称：configfs_register_default_group
// 地址：0xc04d0e90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int configfs_register_default_group
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0,param_3,0xc0842494,param_4);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    config_group_init_type_name(iVar1,param_2,param_3);
    iVar2 = configfs_register_group(param_1,iVar1);
    if (iVar2 != 0) {
      kfree(iVar1);
      return iVar2;
    }
  }
  return iVar1;
}
