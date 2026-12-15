// 功能：执行延迟 swap cluster 丢弃：循环取 discard_clusters 队首 cluster，暂放锁后调用 discard_swap_cluster 对其槽位发 discard 请求，再加锁把 cluster 移回 free_clusters。
// 名称：swap_do_scheduled_discard
// 地址：0xc04876f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void swap_do_scheduled_discard(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iStack_30;

  iVar11 = *(int *)(param_1 + 0x3c);
  bVar2 = *(byte *)(param_1 + 0xa7) & 2;
  if ((*(byte *)(param_1 + 0xa7) & 2) == 0) {
    do {
      uVar7 = *(uint *)(param_1 + 0xa4);
      uVar8 = uVar7 & 0xffffff;
      if (uVar8 == (*(uint *)(param_1 + 0xa8) & 0xffffff)) {
        *(undefined4 *)(param_1 + 0xa4) = 0x2000000;
        *(undefined4 *)(param_1 + 0xa8) = 0x2000000;
      }
      else {
        *(uint *)(param_1 + 0xa4) = *(uint *)(iVar11 + uVar8 * 4) & 0xffffff;
      }
      iStack_30 = iVar11 + uVar8 * 4;
      piVar9 = *(int **)(param_1 + 100);
      iVar12 = 0;
      uVar10 = 0x100;
      uVar8 = uVar7 * 0x100;
      do {
        uVar3 = piVar9[2];
        if (uVar3 <= uVar8) {
          uVar13 = uVar8 - uVar3;
          uVar4 = (uVar3 + piVar9[3]) - uVar8;
          if (uVar8 < uVar3 + piVar9[3]) {
            uVar3 = piVar9[4];
            iVar6 = piVar9[5];
            if (uVar10 <= uVar4) {
              uVar4 = uVar10;
            }
            uVar5 = uVar3 + uVar13;
            uVar8 = uVar8 + uVar4;
            uVar10 = uVar10 - uVar4;
            if (iVar12 == 0) {
              *(int **)(param_1 + 100) = piVar9;
            }
            iVar6 = blkdev_issue_discard
                              (*(undefined4 *)(param_1 + 0x80),uVar4 << 3,uVar5 * 8,
                               (iVar6 + (uint)CARRY4(uVar3,uVar13)) * 8 | uVar5 >> 0x1d,uVar4 << 3,
                               uVar4 >> 0x1d,0x2400000,0);
            iVar12 = iVar12 + 1;
            if (iVar6 != 0) break;
          }
        }
        piVar9 = (int *)*piVar9;
      } while (uVar10 != 0);
      *(undefined1 *)(iStack_30 + 3) = 1;
      bVar1 = *(byte *)(param_1 + 0x43);
      if ((bVar1 & 2) == 0) {
        uVar8 = *(uint *)(param_1 + 0x44) & 0xffffff;
        *(uint *)(iVar11 + uVar8 * 4) =
             *(uint *)(iVar11 + uVar8 * 4) & 0xff000000 | uVar7 & 0xffffff;
        *(byte *)(param_1 + 0x47) = bVar1 & 2;
        *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) & 0xff000000 | uVar7 & 0xffffff;
      }
      else {
        *(byte *)(param_1 + 0x43) = bVar2;
        *(byte *)(param_1 + 0x47) = bVar2;
        *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xff000000 | uVar7 & 0xffffff;
        *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) & 0xff000000 | uVar7 & 0xffffff;
      }
      __memzero(*(int *)(param_1 + 0x38) + uVar7 * 0x100,0x100);
    } while (-1 < (int)((uint)*(byte *)(param_1 + 0xa7) << 0x1e));
  }
  return;
}
