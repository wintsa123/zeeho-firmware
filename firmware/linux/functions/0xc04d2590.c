// 功能：释放 SquashFS 块缓存：遍历缓存 hash 桶，回收等待队列与缓存项，最后 kfree 缓存结构。
// 名称：squashfs_cache_delete.part.0
// 地址：0xc04d2590
// 组件：Linux
// 反编译器：Ghidra 12.2

void squashfs_cache_delete_part_0
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (0 < *(int *)(param_1 + 4)) {
    iVar4 = 0;
    iVar5 = iVar4;
    do {
      iVar3 = *(int *)(param_1 + 0x28) + iVar4;
      iVar2 = *(int *)(iVar3 + 0x30);
      if (iVar2 != 0) {
        if (0 < *(int *)(param_1 + 0x1c)) {
          iVar3 = 0;
          do {
            iVar1 = iVar3 * 4;
            iVar3 = iVar3 + 1;
            kfree(*(undefined4 *)(iVar2 + iVar1));
            iVar2 = *(int *)(*(int *)(param_1 + 0x28) + iVar4 + 0x30);
          } while (iVar3 < *(int *)(param_1 + 0x1c));
        }
        kfree();
        iVar3 = *(int *)(param_1 + 0x28) + iVar4;
      }
      iVar5 = iVar5 + 1;
      kfree(*(undefined4 *)(iVar3 + 0x34));
      iVar4 = iVar4 + 0x38;
    } while (iVar5 < *(int *)(param_1 + 4));
  }
  kfree(*(undefined4 *)(param_1 + 0x28));
  kfree(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
