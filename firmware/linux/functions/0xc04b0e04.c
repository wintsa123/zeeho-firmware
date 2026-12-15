// 功能：同步 address_space 关联的脏缓冲区：摘取 param_1+0x38 上的关联队列，在 blk plug 内发起 write_dirty_buffer，然后逐个等待并回收缓冲区，返回首个错误
// 名称：sync_mapping_buffers
// 地址：0xc04b0e04
// 组件：Linux
// 反编译器：Ghidra 12.2

int sync_mapping_buffers(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 *puStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [24];

  piStack_3c = (int *)&puStack_40;
  puStack_40 = &puStack_40;
  iVar7 = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar8 = param_1 + 0x38;
    if (iVar8 == *(int *)(param_1 + 0x38)) {
      iVar7 = 0;
    }
    else {
      blk_start_plug(auStack_38);
      while (iVar8 != *(int *)(param_1 + 0x38)) {
        puVar4 = *(undefined4 **)(param_1 + 0x38);
        puVar6 = puVar4 + -0xb;
        uVar9 = puVar4[2];
        __remove_assoc_queue(puVar6);
        if (((int)(puVar4[-0xb] << 0x1e) < 0) || ((int)(puVar4[-0xb] << 0x1d) < 0)) {
          puStack_40[1] = puVar4;
          *puVar4 = puStack_40;
          puVar4[1] = &puStack_40;
          puVar4[2] = uVar9;
          puStack_40 = puVar4;
          if ((int)(puVar4[-0xb] << 0x1e) < 0) {
            piVar3 = puVar4 + 3;
            HintPreloadData(piVar3);
            do {
              ExclusiveAccess(piVar3);
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = *piVar3 + 1;
            write_dirty_buffer(puVar6,0x48);
            if (puVar6 != (undefined4 *)0x0) {
              __brelse(puVar6);
            }
          }
        }
      }
      blk_finish_plug(auStack_38);
      iVar7 = 0;
      if (&puStack_40 != (undefined4 **)puStack_40) {
        do {
          piVar3 = piStack_3c;
          piVar2 = piStack_3c + 3;
          piVar10 = piStack_3c + -0xb;
          HintPreloadData(piVar2);
          do {
            ExclusiveAccess(piVar2);
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = *piVar2 + 1;
          iVar11 = piStack_3c[2];
          __remove_assoc_queue(piVar10);
          if (piVar3[-0xb] << 0x1e < 0) {
            iVar5 = *(int *)(iVar11 + 0x38);
            *(int **)(iVar5 + 4) = piVar3;
            *piVar3 = iVar5;
            piVar3[1] = iVar11 + 0x38;
            *(int **)(iVar11 + 0x38) = piVar3;
            piVar3[2] = iVar11;
          }
          if (piVar3[-0xb] << 0x1d < 0) {
            __wait_on_buffer(piVar10);
          }
          if ((piVar3[-0xb] & 1U) == 0) {
            iVar7 = -5;
          }
          if (piVar10 != (int *)0x0) {
            __brelse(piVar10);
          }
        } while (&puStack_40 != (undefined4 **)puStack_40);
      }
      iVar11 = 0;
      while (iVar5 = *(int *)(param_1 + 0x3c), iVar8 != iVar5) {
        while (-1 < *(int *)(iVar5 + -0x2c) << 0x1d) {
          iVar5 = *(int *)(iVar5 + 4);
          if (iVar8 == iVar5) goto LAB_c04b0e98;
        }
        piVar3 = (int *)(iVar5 + 0xc);
        iVar12 = iVar5 + -0x2c;
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
        if (*(int *)(iVar5 + -0x2c) << 0x1d < 0) {
          __wait_on_buffer(iVar12);
          if ((*(uint *)(iVar5 + -0x2c) & 1) == 0) {
            iVar11 = -5;
          }
        }
        else if ((*(uint *)(iVar5 + -0x2c) & 1) == 0) {
          iVar11 = -5;
        }
        if (iVar12 != 0) {
          __brelse(iVar12);
        }
      }
LAB_c04b0e98:
      if (iVar7 == 0) {
        iVar7 = iVar11;
      }
    }
  }
  return iVar7;
}
