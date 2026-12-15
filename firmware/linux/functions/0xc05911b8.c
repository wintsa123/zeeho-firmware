// 功能：应用 loop 配置（offset/sizelimit/flags/块大小/加密参数）：校验权限和加密 key，必要时切换 xfer，更新大小与直接 IO 并处理分区重读。
// 名称：loop_set_status
// 地址：0xc05911b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int loop_set_status(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iStack_30;
  int iStack_2c;

  iVar8 = *(int *)(*(int *)(*(int *)(((uint)&iStack_30 & 0xffffe000) + 0xc) + 0x308) + 4);
  if (((*(int *)(param_1 + 0xc0) != 0) && (iVar8 != *(int *)(param_1 + 0xd0))) &&
     (iVar2 = capable(0x15), iVar2 == 0)) {
    return -1;
  }
  if (*(int *)(param_1 + 0xec) == 1) {
    if (*(uint *)(param_2 + 0x30) < 0x21) {
      blk_mq_freeze_queue(*(undefined4 *)(param_1 + 0x120));
      iVar2 = loop_release_xfer(param_1);
      if (iVar2 != 0) {
LAB_c05913f2:
        blk_mq_unfreeze_queue(*(undefined4 *)(param_1 + 0x120));
        return iVar2;
      }
      uVar5 = *(uint *)(param_2 + 0x2c);
      if (uVar5 == 0) {
        iVar7 = 0;
      }
      else {
        if ((0x13 < uVar5) || (iVar7 = *(int *)(&DAT_c0821e10 + uVar5 * 4), iVar7 == 0)) {
LAB_c0591436:
          blk_mq_unfreeze_queue(*(undefined4 *)(param_1 + 0x120));
          return -0x16;
        }
        uVar9 = *(undefined4 *)(iVar7 + 0x14);
        iVar2 = try_module_get(uVar9);
        if (iVar2 == 0) goto LAB_c0591436;
        if ((*(code **)(iVar7 + 8) != (code *)0x0) &&
           (iVar2 = (**(code **)(iVar7 + 8))(param_1,param_2), iVar2 != 0)) {
          module_put(uVar9);
          goto LAB_c05913f2;
        }
        *(int *)(param_1 + 0xc4) = iVar7;
      }
      if (((*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0x1c) &&
            *(int *)(param_1 + 8) == *(int *)(param_2 + 0x18)) &&
          (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x24) &&
           *(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x20))) ||
         (iStack_30 = *(int *)(param_2 + 0x20), iStack_2c = *(int *)(param_2 + 0x24),
         iVar2 = figure_loop_size(param_1), iVar2 == 0)) {
        iVar2 = *(int *)(param_1 + 0x120);
        if ((*(int *)(*(int *)(*(int *)(param_1 + 0xd8) + 0x14) + 100) == 0) ||
           (*(int *)(param_1 + 0xc0) != 0)) {
          *(undefined4 *)(iVar2 + 0x330) = 0;
          *(undefined4 *)(iVar2 + 0x334) = 0;
          blk_queue_max_discard_sectors(iVar2,0);
          *(undefined1 *)(iVar2 + 0x33f) = 0;
          *(uint *)(iVar2 + 0x204) = *(uint *)(iVar2 + 0x204) & 0xffffbfff;
        }
        else {
          *(undefined4 *)(iVar2 + 0x330) =
               *(undefined4 *)(*(int *)(**(int **)(*(int *)(param_1 + 0xd8) + 0x8c) + 0x1c) + 0x10);
          *(undefined4 *)(iVar2 + 0x334) = 0;
          blk_queue_max_discard_sectors(iVar2,0x7fffff);
          *(undefined1 *)(iVar2 + 0x33f) = 1;
          *(uint *)(iVar2 + 0x204) = *(uint *)(iVar2 + 0x204) | 0x4000;
        }
        puVar11 = (undefined4 *)(param_2 + 0x38);
        puVar10 = (undefined4 *)(param_1 + 0x20);
        do {
          uVar9 = *puVar11;
          uVar3 = puVar11[1];
          uVar4 = puVar11[2];
          uVar6 = puVar11[3];
          puVar13 = puVar11 + 4;
          puVar11 = puVar11 + 4;
          *puVar10 = uVar9;
          puVar10[1] = uVar3;
          puVar10[2] = uVar4;
          puVar10[3] = uVar6;
          puVar10 = puVar10 + 4;
        } while (puVar13 != (undefined4 *)(param_2 + 0x78));
        puVar10 = (undefined4 *)(param_1 + 0x60);
        puVar11 = (undefined4 *)(param_2 + 0x78);
        do {
          puVar12 = puVar11;
          puVar13 = puVar10;
          uVar9 = puVar12[1];
          uVar3 = puVar12[2];
          uVar4 = puVar12[3];
          *puVar13 = *puVar12;
          puVar13[1] = uVar9;
          puVar13[2] = uVar3;
          puVar13[3] = uVar4;
          puVar10 = puVar13 + 4;
          puVar11 = puVar12 + 4;
        } while (puVar12 + 4 != (undefined4 *)(param_2 + 0xa8));
        uVar9 = puVar12[5];
        uVar3 = puVar12[6];
        if (iVar7 == 0) {
          iVar7 = -0x3f7b67c8;
        }
        puVar13[4] = puVar12[4];
        puVar13[5] = uVar9;
        puVar13[6] = uVar3;
        uVar1 = *(undefined1 *)((int)puVar12 + 0x1e);
        *(undefined2 *)(puVar13 + 7) = *(undefined2 *)(puVar12 + 7);
        *(undefined1 *)((int)puVar13 + 0x1e) = uVar1;
        *(undefined1 *)(param_1 + 0x5f) = 0;
        *(undefined1 *)(param_1 + 0x9f) = 0;
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar7 + 4);
        *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(iVar7 + 0x10);
        if ((int)((*(uint *)(param_2 + 0x34) ^ *(uint *)(param_1 + 0x18)) << 0x1d) < 0) {
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) ^ 4;
        }
        *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0x30);
        *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 0xd8);
        *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xe0);
        if (*(size_t *)(param_2 + 0x30) != 0) {
          mmiocpy((void *)(param_1 + 0xa0),(void *)(param_2 + 0xb8),*(size_t *)(param_2 + 0x30));
          *(int *)(param_1 + 0xd0) = iVar8;
        }
        __loop_update_dio(param_1,*(undefined1 *)(param_1 + 0x11c));
        blk_mq_unfreeze_queue(*(undefined4 *)(param_1 + 0x120));
        iVar8 = 0;
        if ((*(int *)(param_2 + 0x34) << 0x1c < 0) && ((*(uint *)(param_1 + 0x18) & 8) == 0)) {
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 8;
          *(uint *)(*(int *)(param_1 + 0x164) + 0x214) =
               *(uint *)(*(int *)(param_1 + 0x164) + 0x214) & 0xfffffdff;
          loop_reread_partitions(param_1,*(undefined4 *)(param_1 + 0xdc));
          iVar8 = 0;
        }
      }
      else {
        iVar8 = -0x1b;
        blk_mq_unfreeze_queue(*(undefined4 *)(param_1 + 0x120));
      }
    }
    else {
      iVar8 = -0x16;
    }
  }
  else {
    iVar8 = -6;
  }
  return iVar8;
}
