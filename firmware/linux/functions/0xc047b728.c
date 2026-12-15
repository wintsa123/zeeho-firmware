// 功能：对 VMA 区间执行 zap：mmu_notifier_invalidate_range_start，tlb_gather_mmu，update_hiwater_rss，unmap_single_vma，notifier end，tlb_finish_mmu。
// 名称：zap_page_range_single
// 地址：0xc047b728
// 组件：Linux
// 反编译器：Ghidra 12.2

void zap_page_range_single(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_cr7;
  undefined4 in_cr8;
  int iStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  undefined1 auStack_40 [36];

  param_3 = param_2 + param_3;
  iVar3 = *(int *)(param_1 + 0x20);
  lru_add_drain();
  uStack_64 = (uint)(param_3 == -1 && param_2 == 0);
  iStack_60 = 0;
  uStack_4c = 0;
  uStack_48 = 8;
  iStack_68 = iVar3;
  iStack_5c = param_2;
  iStack_58 = param_3;
  puStack_44 = auStack_40;
  puVar1 = (undefined1 *)__get_free_pages(0x2000200);
  if (puVar1 != (undefined1 *)0x0) {
    uStack_48 = 0x400;
    puStack_44 = puVar1;
  }
  uVar2 = *(int *)(iVar3 + 0x144) + *(int *)(iVar3 + 0x148) + *(int *)(iVar3 + 0x150);
  if (*(uint *)(iVar3 + 0x4c) < uVar2) {
    *(uint *)(iVar3 + 0x4c) = uVar2;
  }
  unmap_single_vma(&iStack_68,param_1,param_2,param_3,param_4);
  uVar2 = uStack_64;
  if ((uStack_64 == 0) && (iStack_60 != 0)) {
    if (uStack_50 != 0) {
      v7wbi_flush_user_tlb_range(uStack_54);
      uStack_50 = uVar2;
      uStack_54 = 0xbf000000;
    }
  }
  else {
    DataSynchronizationBarrier(6);
    coprocessor_moveto(0xf,0,2,(uint)*(byte *)(iStack_68 + 0x160),in_cr8,in_cr7);
    DataSynchronizationBarrier(7);
  }
  free_pages_and_swap_cache(puStack_44,uStack_4c);
  uStack_4c = 0;
  if (puStack_44 == auStack_40) {
    puVar1 = (undefined1 *)__get_free_pages(0x2000200);
    if (puVar1 == (undefined1 *)0x0) {
    }
    else {
      uStack_48 = 0x400;
      puStack_44 = puVar1;
    }
    if (puStack_44 == auStack_40) {
      return;
    }
  }
  free_pages(puStack_44,0);
  return;
}
