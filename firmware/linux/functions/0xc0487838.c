// 功能：在 SSD 友好 cluster 中尝试分配 swap 槽：检查 si->cluster_next 对应的 cluster 是否可用，在其中找空闲槽并更新 cluster_next/swap_map，成功返回 offset，失败返回 0 交慢速路径。
// 名称：scan_swap_map_try_ssd_cluster
// 地址：0xc0487838
// 组件：Linux
// 反编译器：Ghidra 12.2

void scan_swap_map_try_ssd_cluster(int param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  do {
    piVar2 = *(int **)(param_1 + 0x60);
    bVar1 = *(byte *)((int)piVar2 + 3);
    while ((int)((uint)bVar1 << 0x1e) < 0) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x43) << 0x1e)) {
        iVar4 = *(int *)(param_1 + 0x40);
        *piVar2 = iVar4;
        uVar3 = iVar4 << 8;
        piVar2[1] = uVar3;
        goto LAB_c0487874;
      }
      if ((int)((uint)*(byte *)(param_1 + 0xa7) << 0x1e) < 0) {
        return;
      }
      swap_do_scheduled_discard(param_1);
      uVar3 = *(uint *)(param_1 + 0x58);
      *param_2 = uVar3;
      *param_3 = uVar3;
      piVar2 = *(int **)(param_1 + 0x60);
      bVar1 = *(byte *)((int)piVar2 + 3);
    }
    uVar3 = piVar2[1];
LAB_c0487874:
    if (uVar3 < *(uint *)(param_1 + 0x34)) {
      do {
        if (*piVar2 * 0x100 + 0x100U <= uVar3) break;
        if (*(char *)(*(int *)(param_1 + 0x38) + uVar3) == '\0') {
          piVar2[1] = uVar3 + 1;
          *param_2 = uVar3;
          *param_3 = uVar3;
          return;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x34));
    }
    *piVar2 = 0x2000000;
  } while( true );
}
