// 功能：分配并初始化一个动态 kobject，失败返回空
// 名称：kobject_create
// 地址：0xc05300fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kobject_create(void)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (iVar1 != 0) {
    kobject_init(iVar1,&DAT_c081cf8c);
  }
  return iVar1;
}
