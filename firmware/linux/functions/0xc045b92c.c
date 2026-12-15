// 功能：分配 freezer 子系统 css：从 cgroup_subsys 的 css 缓存 kmem_cache_alloc 分配对象，失败返回 -ENOMEM。
// 名称：freezer_css_alloc
// 地址：0xc045b92c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int freezer_css_alloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0,param_3,0xc0842494,param_4);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  return iVar1;
}
