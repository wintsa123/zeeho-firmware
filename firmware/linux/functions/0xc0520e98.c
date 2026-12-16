// 功能：重建 mq 软队列与硬件队列的映射：加锁按 CPU/queue_map 将 ctx 分配到 hctx，按需释放并重建请求映射以调整 sbitmap 深度，清理不在线 ctx。
// 名称：blk_mq_map_swqueue
// 地址：0xc0520e98
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_map_swqueue(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0x3f4);
  mutex_lock(param_1 + 0x38c);
  if (*(int *)(param_1 + 0x80) != 0) {
    uVar5 = 0;
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + uVar5 * 4);
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x4c) = 0;
    } while (uVar5 < *(uint *)(param_1 + 0x80));
  }
  if (*param_2 << 0x1f < 0) {
    iVar7 = *(int *)(param_1 + 0x74);
    iVar6 = *(int *)(*(int *)(param_1 + 0x7c) + **(int **)(param_1 + 0x70) * 4);
    _set_bit(0,iVar6 + 0x1c);
    iVar3 = *(int *)(iVar6 + 0x4c);
    *(int *)(iVar7 + 0xc) = iVar3;
    *(int *)(iVar6 + 0x4c) = iVar3 + 1;
    *(int *)(*(int *)(iVar6 + 0x48) + iVar3 * 4) = iVar7;
  }
  mutex_unlock(param_1 + 0x38c);
  if (*(int *)(param_1 + 0x80) != 0) {
    uVar5 = 0;
    do {
      while( true ) {
        iVar7 = uVar5 * 4;
        iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + uVar5 * 4);
        iVar6 = *(int *)(iVar3 + 0x4c);
        if (iVar6 != 0) break;
        iVar6 = *(int *)(*(int *)(iVar8 + 0x28) + uVar5 * 4);
        if (iVar6 != 0) {
          blk_mq_free_rq_map(iVar8,iVar6,uVar5);
          *(undefined4 *)(*(int *)(iVar8 + 0x28) + iVar7) = 0;
        }
        *(undefined4 *)(iVar3 + 0x54) = 0;
        uVar5 = uVar5 + 1;
        if (*(uint *)(param_1 + 0x80) <= uVar5) {
          return;
        }
      }
      iVar4 = *(int *)(iVar8 + 0x28);
      iVar2 = *(int *)(iVar4 + uVar5 * 4);
      if (iVar2 == 0) {
        uVar1 = blk_mq_init_rq_map(iVar8,uVar5);
        *(undefined4 *)(iVar4 + iVar7) = uVar1;
        iVar6 = *(int *)(*(int *)(iVar8 + 0x28) + iVar7);
        *(int *)(iVar3 + 0x54) = iVar6;
        if (iVar6 == 0) {
          warn_slowpath_null("block/blk-mq.c",0x6f9);
        }
        iVar6 = *(int *)(iVar3 + 0x4c);
      }
      else {
        *(int *)(iVar3 + 0x54) = iVar2;
      }
      sbitmap_resize(iVar3 + 0x38,iVar6);
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 8;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x80));
  }
  return;
}
