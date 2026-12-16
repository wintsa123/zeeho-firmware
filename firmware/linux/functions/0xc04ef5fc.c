// 功能：sync_fs 实现：结合脏标志、挂载选项与 yaffs_bg_gc_urgency 判断刷写需求，需要时持全局锁调用 yaffs_flush_super（可携带 checkpoint），并清除脏标志与一次性 checkpoint 请求。
// 名称：yaffs_sync_fs
// 地址：0xc04ef5fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_sync_fs(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;

  uVar3 = DAT_c081a454;
  bVar11 = DAT_c081a454 != 0;
  if ((DAT_c081a3c0 & 0x100002) != 0) {
    pcVar7 = " checkpt";
    if (DAT_c081a454 == 0) {
      pcVar7 = "";
    }
    printk(&DAT_c075add0,pcVar7);
  }
  uVar2 = DAT_c081a3c0;
  iVar9 = *(int *)(param_1 + 600);
  uVar10 = DAT_c081a454 & 4;
  iVar4 = yaffs_bg_gc_urgency(iVar9);
  if ((*(int *)(iVar9 + 0xac) == 0) || (*(int *)(*(int *)(iVar9 + 0xac) + 0x38) == 0)) {
    bVar1 = false;
    if ((uVar2 & 0x300002) != 0) {
      bVar1 = false;
      pcVar7 = "clean";
      goto LAB_c04ef6c8;
    }
  }
  else if ((uVar2 & 0x300002) == 0) {
    bVar1 = true;
  }
  else {
    bVar1 = true;
    pcVar7 = "dirty";
LAB_c04ef6c8:
    pcVar6 = " one-shot";
    if (uVar10 == 0) {
      pcVar6 = "";
    }
    pcVar8 = "checkpoint requested";
    if (uVar3 == 0) {
      pcVar8 = "no checkpoint";
    }
    printk(&DAT_c075adec,iVar4,pcVar7,pcVar8,pcVar6);
  }
  yaffs_gross_lock(iVar9);
  if (((iVar4 == 0 && bVar11) || (uVar10 != 0)) && (*(int *)(iVar9 + 0xec) == 0)) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
    if (!bVar1) goto LAB_c04ef692;
  }
  yaffs_flush_super(param_1,uVar5);
  if (*(int *)(iVar9 + 0xac) != 0) {
    *(undefined4 *)(*(int *)(iVar9 + 0xac) + 0x38) = 0;
  }
  if (uVar10 != 0) {
    DAT_c081a454 = DAT_c081a454 & 0xfffffffb;
  }
LAB_c04ef692:
  yaffs_gross_unlock(iVar9);
  return 0;
}
