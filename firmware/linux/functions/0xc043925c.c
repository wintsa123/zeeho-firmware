// 功能：分配 RT 任务组：为每个 CPU 分配 rt_rq 数组，hrtimer_init 初始化带宽定时器并调用 init_rt_rq 初始化优先级数组与统计。
// 名称：alloc_rt_sched_group
// 地址：0xc043925c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alloc_rt_sched_group(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;

  iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,param_4,param_4);
  *(int *)(param_1 + 0x78) = iVar2;
  if (iVar2 != 0) {
    iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    *(int *)(param_1 + 0x74) = iVar2;
    uVar1 = _DAT_c083971c;
    uVar6 = _DAT_c0839718;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x80) = uVar6;
      *(undefined4 *)(param_1 + 0x84) = uVar1;
      hrtimer_init(param_1 + 0x90,1);
      uVar6 = _DAT_c08424bc;
      *(undefined4 *)(param_1 + 0xb0) = 0xc0438c2d;
      iVar2 = kmem_cache_alloc(uVar6,0x24080c0);
      if (iVar2 != 0) {
        iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
        if (iVar3 == 0) {
          kfree(iVar2);
          return 0;
        }
        init_rt_rq();
        uVar6 = *(undefined4 *)(param_1 + 0x8c);
        piVar8 = *(int **)(param_2 + 0x74);
        piVar4 = *(int **)(param_1 + 0x78);
        *(undefined4 *)(iVar2 + 0x350) = *(undefined4 *)(param_1 + 0x88);
        *(undefined4 *)(iVar2 + 0x354) = uVar6;
        iVar7 = *piVar8;
        *(undefined4 **)(iVar2 + 0x35c) = &DAT_c0809868;
        *(int *)(iVar2 + 0x360) = param_1;
        puVar5 = &DAT_c0809928;
        *(undefined4 *)(iVar2 + 0x338) = 100;
        *(undefined4 *)(iVar2 + 0x358) = 0;
        *piVar4 = iVar2;
        **(int **)(param_1 + 0x74) = iVar3;
        if (iVar7 != 0) {
          puVar5 = *(undefined **)(iVar7 + 0x24);
        }
        *(undefined **)(iVar3 + 0x20) = puVar5;
        *(int *)(iVar3 + 0x24) = iVar2;
        *(int *)(iVar3 + 0x1c) = iVar7;
        *(int *)iVar3 = iVar3;
        *(int *)(iVar3 + 4) = iVar3;
        return 1;
      }
    }
  }
  return 0;
}
