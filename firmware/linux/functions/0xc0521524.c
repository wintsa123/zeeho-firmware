// 功能：调整队列的硬件队列上下文数组：按新 nr_hw_queues 分配/扩展 hctx，初始化定时器、sbitmap、flush queue、cpu hotplug 和 kobject，销毁多余 hctx。
// 名称：blk_mq_realloc_hw_ctxs
// 地址：0xc0521524
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blk_mq_realloc_hw_ctxs(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;

  piVar9 = *(int **)(param_2 + 0x7c);
  blk_mq_sysfs_unregister(param_2);
  mutex_lock(param_2 + 0x38c);
  uVar4 = *(uint *)(param_1 + 8);
  if (uVar4 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    piVar10 = piVar9;
    do {
      while( true ) {
        if (*piVar10 == 0) break;
        uVar7 = uVar7 + 1;
        piVar10 = piVar10 + 1;
        if (uVar4 <= uVar7) goto LAB_c05216fc;
      }
      uVar1 = blk_mq_hw_queue_to_node(*(undefined4 *)(param_2 + 0x70),uVar7);
      iVar2 = kmem_cache_alloc(_DAT_c08424b4,0x24080c0);
      *piVar10 = iVar2;
      if (iVar2 == 0) break;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(*piVar10 + 0x84) = 0;
      *(undefined4 *)(*piVar10 + 0x7c) = uVar1;
      *(uint *)(*piVar10 + 0x80) = uVar7;
      iVar6 = *piVar10;
      iVar11 = *(int *)(iVar6 + 0x7c);
      iVar2 = *(int *)(param_1 + 0xc);
      bVar13 = iVar11 == -1;
      if (bVar13) {
        iVar11 = *(int *)(param_1 + 0x18);
      }
      *(int *)(iVar6 + 0x90) = iVar6 + 0x8c;
      *(undefined4 *)(iVar6 + 0x18) = 0xc0521b25;
      if (bVar13) {
        *(int *)(iVar6 + 0x7c) = iVar11;
      }
      *(int *)(iVar6 + 0x10) = iVar6 + 0x10;
      *(int *)(iVar6 + 0x14) = iVar6 + 0x10;
      *(int *)(iVar6 + 0x8c) = iVar6 + 0x8c;
      *(undefined4 *)(iVar6 + 0x94) = 0xc0521b05;
      *(undefined4 *)(iVar6 + 0xc) = 0xffffffe0;
      *(undefined4 *)(iVar6 + 0x88) = 0xffffffe0;
      init_timer_key(iVar6 + 0x98,0x200000,0);
      *(int *)iVar6 = iVar6;
      *(int *)(iVar6 + 4) = iVar6;
      *(uint *)(iVar6 + 0x80) = uVar7;
      *(undefined4 *)(iVar6 + 0xa4) = 0xc042c781;
      *(int *)(iVar6 + 0x2c) = param_2;
      *(int *)(iVar6 + 0xa8) = iVar6 + 0x88;
      *(uint *)(iVar6 + 0x28) = *(uint *)(param_1 + 0x20) & 0xfffffffd;
      __cpuhp_state_add_instance(0x18,iVar6 + 0xb8,0);
      *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(*(int *)(param_1 + 0x28) + uVar7 * 4);
      iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      *(int *)(iVar6 + 0x48) = iVar3;
      if (iVar3 == 0) {
LAB_c052178a:
        __cpuhp_state_remove_instance(0x18,iVar6 + 0xb8,0);
        kfree(*piVar10);
        *piVar10 = 0;
        break;
      }
      iVar3 = sbitmap_init_node(iVar6 + 0x38,1,3,0x24000c0,iVar11);
      if (iVar3 != 0) {
LAB_c0521784:
        kfree(*(undefined4 *)(iVar6 + 0x48));
        goto LAB_c052178a;
      }
      *(undefined4 *)(iVar6 + 0x4c) = 0;
      pcVar5 = *(code **)(*(int *)(param_1 + 4) + 0x10);
      if ((pcVar5 != (code *)0x0) &&
         (iVar3 = (*pcVar5)(iVar6,*(undefined4 *)(param_1 + 0x24),uVar7), iVar3 != 0)) {
LAB_c05217a6:
        kfree(*(undefined4 *)(iVar6 + 0x44));
        *(undefined4 *)(iVar6 + 0x44) = 0;
        goto LAB_c0521784;
      }
      iVar3 = blk_alloc_flush_queue
                        (param_2,*(undefined4 *)(iVar6 + 0x7c),*(undefined4 *)(param_1 + 0x14));
      *(int *)(iVar6 + 0x30) = iVar3;
      if (iVar3 == 0) {
LAB_c05217ba:
        pcVar5 = *(code **)(*(int *)(param_1 + 4) + 0x14);
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)(iVar6,uVar7);
        }
        goto LAB_c05217a6;
      }
      pcVar5 = *(code **)(*(int *)(param_1 + 4) + 0x18);
      if ((pcVar5 != (code *)0x0) &&
         (iVar2 = (*pcVar5)(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(iVar3 + 0x20),uVar7,
                            iVar2 + uVar7,iVar11), iVar2 != 0)) {
        kfree(*(undefined4 *)(iVar6 + 0x30));
        goto LAB_c05217ba;
      }
      uVar7 = uVar7 + 1;
      blk_mq_hctx_kobj_init(*piVar10);
      uVar4 = *(uint *)(param_1 + 8);
      piVar10 = piVar10 + 1;
    } while (uVar7 < uVar4);
  }
LAB_c05216fc:
  uVar4 = *(uint *)(param_2 + 0x80);
  if (uVar7 < uVar4) {
    uVar12 = uVar7;
    do {
      iVar2 = piVar9[uVar12];
      uVar8 = uVar12 + 1;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x54) != 0) {
          blk_mq_free_rq_map(param_1,*(int *)(iVar2 + 0x54),uVar12);
          *(undefined4 *)(*(int *)(param_1 + 0x28) + uVar12 * 4) = 0;
        }
        blk_mq_exit_hctx_constprop_0(param_1,iVar2,uVar12);
        kobject_put(iVar2 + 0xc0);
        kfree(*(undefined4 *)(iVar2 + 0x48));
        kfree(iVar2);
        piVar9[uVar12] = 0;
        uVar4 = *(uint *)(param_2 + 0x80);
      }
      uVar12 = uVar8;
    } while (uVar8 < uVar4);
  }
  *(uint *)(param_2 + 0x80) = uVar7;
  mutex_unlock(param_2 + 0x38c);
  blk_mq_sysfs_register(param_2);
  return;
}
