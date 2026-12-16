// 功能：写开始回调：grab_cache_page_write_begin 获取页，持全局锁检查空闲 chunk 少于 21 个则返回 -ENOSPC；否则对非 uptodate 页调用 yaffs_readpage_nolock 做写前读，失败时释放空间、unlock_page 并递减页引用。
// 名称：yaffs_write_begin
// 地址：0xc04eefc8
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_write_begin(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                     undefined4 param_6,int *param_7)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;

  uVar5 = param_3 >> 0xc | param_4 << 0x14;
  puVar2 = (uint *)grab_cache_page_write_begin(param_2,uVar5,param_6);
  *param_7 = (int)puVar2;
  if (puVar2 == (uint *)0x0) {
    if (-1 < (int)(DAT_c081a3c0 << 0x1e)) {
      return -0xc;
    }
    iVar3 = -0xc;
    printk(&DAT_c075abe8);
  }
  else {
    if ((int)(DAT_c081a3c0 << 0x1e) < 0) {
      printk(&DAT_c075ab84,uVar5,uVar5,(*puVar2 & 0xf) >> 3);
    }
    uVar6 = *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x120) + 8);
    yaffs_gross_lock(uVar6);
    iVar3 = yaffs_get_n_free_chunks(uVar6);
    yaffs_gross_unlock(uVar6);
    if (iVar3 < 0x15) {
      if ((int)(DAT_c081a3c0 << 0x1e) < 0) {
        iVar3 = -0x1c;
        printk(&DAT_c075abe8);
      }
      else {
        iVar3 = -0x1c;
      }
    }
    else {
      if (((int)(*puVar2 << 0x1c) < 0) ||
         (iVar3 = yaffs_readpage_nolock(param_1,puVar2), iVar3 == 0)) {
        if ((DAT_c081a3c0 & 2) == 0) {
          return 0;
        }
        printk(&DAT_c075abc0);
        return 0;
      }
      if ((int)(DAT_c081a3c0 << 0x1e) < 0) {
        printk(&DAT_c075abe8,iVar3);
      }
      yaffs_release_space(param_1);
    }
    unlock_page(puVar2);
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar2 = (uint *)(puVar2[5] - 1);
    }
    puVar4 = puVar2 + 4;
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      uVar5 = *puVar4;
      bVar1 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar1);
    *puVar4 = uVar5 - 1;
    if (uVar5 - 1 == 0) {
      __put_page(puVar2);
    }
  }
  return iVar3;
}
