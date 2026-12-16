// 功能：批量读页完成回调：成功且发生短读时调用 fuse_short_read 修正尾页，失效 atime，按结果设置页 uptodate/error 并解锁、递减页引用。
// 名称：fuse_readpages_end
// 地址：0xc04e3b10
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_readpages_end(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int extraout_r1;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  byte in_Q;
  uint in_cpsr;

  iVar4 = *(int *)(param_2 + 0xf8);
  iVar7 = 0;
  do {
    if (iVar4 == iVar7) goto LAB_c04e3b56;
    iVar2 = iVar7 * 4;
    iVar7 = iVar7 + 1;
    puVar5 = *(undefined4 **)(*(int *)(*(int *)(param_2 + 0xe0) + iVar2) + 4);
  } while (puVar5 == (undefined4 *)0x0);
  uVar9 = *puVar5;
  if (*(int *)(param_2 + 0x74) == 0 && *(uint *)(param_2 + 0x88) < *(uint *)(param_2 + 0xb0)) {
    fuse_short_read(param_2,uVar9,*(undefined4 *)(param_2 + 200),*(undefined4 *)(param_2 + 0xcc));
  }
  fuse_invalidate_atime(uVar9);
  iVar4 = *(int *)(param_2 + 0xf8);
LAB_c04e3b56:
  uVar11 = 0;
  if (iVar4 != 0) {
    do {
      while( true ) {
        puVar10 = *(uint **)(*(int *)(param_2 + 0xe0) + uVar11 * 4);
        if (*(int *)(param_2 + 0x74) == 0) {
          bVar1 = 8;
          disableIRQinterrupts();
          *puVar10 = *puVar10 | 8;
        }
        else {
          bVar1 = (*(int *)(param_2 + 0x74) < 0) << 4;
          disableIRQinterrupts();
          *puVar10 = *puVar10 | 2;
        }
        bVar1 = bVar1 | 4 | in_Q;
        uVar6 = in_cpsr >> 0x1b;
        in_cpsr = in_cpsr & 0xffffff00;
        in_Q = (uVar6 & 1) != 0;
        unlock_page(puVar10,iVar4,(uint)bVar1 << 0x1b);
        if ((int)(puVar10[5] << 0x1f) < 0) {
          puVar10 = (uint *)(puVar10[5] - 1);
        }
        puVar8 = puVar10 + 4;
        HintPreloadData(puVar8);
        do {
          ExclusiveAccess(puVar8);
          uVar6 = *puVar8;
          bVar3 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar3);
        *puVar8 = uVar6 - 1;
        uVar11 = uVar11 + 1;
        if (uVar6 - 1 == 0) break;
        iVar4 = 0;
        if (*(uint *)(param_2 + 0xf8) <= uVar11) goto LAB_c04e3bd4;
      }
      __put_page(puVar10);
      iVar4 = extraout_r1;
    } while (uVar11 < *(uint *)(param_2 + 0xf8));
  }
LAB_c04e3bd4:
  if (*(int *)(param_2 + 0xfc) == 0) {
    return;
  }
  fuse_file_put(*(int *)(param_2 + 0xfc),0);
  return;
}
