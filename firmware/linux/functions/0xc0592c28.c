// 功能：zcomp 的 CPU 热插拔回调：CPU 下线时释放该 CPU 的压缩流，上线时分配 crypto tfm 与页面并挂入。
// 名称：__zcomp_cpu_notifier.constprop.0
// 地址：0xc0592c28
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
__zcomp_cpu_notifier_constprop_0
          (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;

  if ((param_2 == 4) || (param_2 == 7)) {
    puVar3 = (uint *)*param_1;
    if ((*puVar3 != 0) && (*puVar3 < 0xfffff001)) {
      zcomp_strm_free();
      puVar3 = (uint *)*param_1;
    }
    *puVar3 = 0;
    return 1;
  }
  if (param_2 != 3) {
    return 1;
  }
  if (*(int *)*param_1 != 0) {
    warn_slowpath_null("drivers/block/zram/zcomp.c",0xab,param_3,*(int *)*param_1,param_4);
    return 1;
  }
  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (piVar1 != (int *)0x0) {
    iVar2 = crypto_alloc_base(param_1[4],2,0xf);
    piVar1[1] = iVar2;
    iVar2 = __get_free_pages(0x24080c0,1);
    *piVar1 = iVar2;
    if ((piVar1[1] == 0) || (iVar2 == 0 || 0xfffff000 < (uint)piVar1[1])) {
      zcomp_strm_free(piVar1);
    }
    else if (piVar1 < (int *)0xfffff001) {
      *(int **)*param_1 = piVar1;
      return 1;
    }
  }
  printk(&DAT_c076a148);
  return 0x8002;
}
