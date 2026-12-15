// 功能：回写单页：由 page 取 inode 与映射，按文件大小截断页尾并补零，持全局锁调用 yaffs_wr_file 将页内容写入对象，设置 writeback 后 unlock_page/end_page_writeback，写入字节不足整页时返回 -EIO。
// 名称：yaffs_writepage
// 地址：0xc04ef150
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 yaffs_writepage(int param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uStack_30;
  int iStack_2c;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04ef39a);
    (*pcVar1)();
  }
  iVar8 = **(int **)(param_1 + 4);
  if (iVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04ef398);
    (*pcVar1)();
  }
  uVar4 = *(uint *)(iVar8 + 0x30);
  uVar7 = *(uint *)(param_1 + 8);
  uVar5 = uVar4 >> 0xc | *(int *)(iVar8 + 0x34) << 0x14;
  if (uVar7 < uVar5) {
    uVar10 = 0x1000;
  }
  else {
    uVar10 = uVar4 & 0xfff;
    if (uVar10 == 0 || uVar7 != uVar5) {
      if ((DAT_c081a3c0 << 0x1e < 0) &&
         (uStack_30 = uVar4, iStack_2c = *(int *)(iVar8 + 0x34),
         printk(&DAT_c075ac58,uVar4,uVar7 << 0xc,uVar7 >> 0x14), DAT_c081a3c0 << 0x1e < 0)) {
        printk(&DAT_c075ac90);
      }
      iVar8 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
      *(int *)(iVar8 + 0x468) = *(int *)(iVar8 + 0x468) + 1;
      __memzero((param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,0x1000);
      iVar8 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
      *(int *)(iVar8 + 0x468) = *(int *)(iVar8 + 0x468) + -1;
      if (*(int *)(*(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      flush_dcache_page(param_1);
      __test_set_page_writeback(param_1,0);
      unlock_page(param_1);
      end_page_writeback(param_1);
      return 0;
    }
    iVar9 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
    *(int *)(iVar9 + 0x468) = *(int *)(iVar9 + 0x468) + 1;
    __memzero((param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uVar10,0x1000 - uVar10);
    iVar9 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
    *(int *)(iVar9 + 0x468) = *(int *)(iVar9 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    flush_dcache_page(param_1);
  }
  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    iVar9 = *(int *)(param_1 + 0x14) + -1;
  }
  else {
    iVar9 = param_1;
  }
  piVar6 = (int *)(iVar9 + 0x10);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar2 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar2);
  *piVar6 = *piVar6 + 1;
  iVar11 = *(int *)(iVar8 + 0x120);
  iVar9 = *(int *)(iVar11 + 8);
  iVar12 = param_1 - _DAT_c08424f8;
  yaffs_gross_lock(iVar9);
  if ((DAT_c081a3c0 << 0x1e < 0) &&
     (uStack_30 = uVar10,
     printk(&DAT_c075acbc,extraout_r1,*(uint *)(param_1 + 8) << 0xc,*(uint *)(param_1 + 8) >> 0x14),
     DAT_c081a3c0 << 0x1e < 0)) {
    uStack_30 = *(uint *)(iVar8 + 0x30);
    iStack_2c = *(undefined4 *)(iVar8 + 0x34);
    printk(&DAT_c075acec,extraout_r1_00,*(undefined4 *)(iVar11 + 0x68),
           *(undefined4 *)(iVar11 + 0x6c));
  }
  iStack_2c = 0;
  uStack_30 = uVar10;
  uVar4 = yaffs_wr_file(iVar11,(iVar12 >> 5) * 0x1000 + 0x7f000000,*(uint *)(param_1 + 8) << 0xc,
                        *(uint *)(param_1 + 8) >> 0x14);
  if (*(int *)(iVar9 + 0xac) != 0) {
    *(undefined4 *)(*(int *)(iVar9 + 0xac) + 0x38) = 1;
  }
  if (DAT_c081a3c0 << 0x1e < 0) {
    uStack_30 = *(uint *)(iVar8 + 0x30);
    iStack_2c = *(undefined4 *)(iVar8 + 0x34);
    printk(&DAT_c075ad18,DAT_c081a3c0 << 0x1e,*(undefined4 *)(iVar11 + 0x68),
           *(undefined4 *)(iVar11 + 0x6c));
  }
  yaffs_gross_unlock(iVar9);
  __test_set_page_writeback(param_1,0);
  unlock_page(param_1);
  end_page_writeback(param_1);
  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    param_1 = *(int *)(param_1 + 0x14) + -1;
  }
  piVar6 = (int *)(param_1 + 0x10);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar8 = *piVar6;
    bVar2 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar2);
  *piVar6 = iVar8 + -1;
  if (iVar8 + -1 == 0) {
    __put_page(param_1);
  }
  if (uVar4 == uVar10) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffe4;
  }
  return uVar3;
}
