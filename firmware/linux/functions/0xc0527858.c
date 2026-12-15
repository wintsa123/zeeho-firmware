// 功能：为设备资源管理分配并初始化 badblocks 结构，使用 devm_kmalloc 关联设备生命周期，失败返回 -ENOMEM。
// 名称：devm_init_badblocks
// 地址：0xc0527858
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 devm_init_badblocks(int param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0) {
    return 0xffffffea;
  }
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[3] = 0;
  if (param_1 == 0) {
    iVar1 = kmem_cache_alloc(_DAT_c08424c4,0x24080c0);
    param_2[4] = iVar1;
  }
  else {
    iVar1 = devm_kmalloc(param_1,0x1000,0x24080c0);
    param_2[4] = iVar1;
  }
  if (iVar1 == 0) {
    param_2[3] = -1;
    return 0xfffffff4;
  }
  param_2[6] = 0;
  return 0;
}
