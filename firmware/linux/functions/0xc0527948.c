// 功能：初始化坏块表结构：分配默认容量的坏块项数组并清零计数/溢出标志，失败返回 -ENOMEM。
// 名称：badblocks_init
// 地址：0xc0527948
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 badblocks_init(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  param_1[3] = -(uint)(param_2 == 0);
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = kmem_cache_alloc(_DAT_c08424c4,0x24080c0,param_3,0xc0842494,param_4);
  param_1[4] = iVar1;
  if (iVar1 == 0) {
    param_1[3] = 0xffffffff;
    return 0xfffffff4;
  }
  param_1[6] = 0;
  return 0;
}
