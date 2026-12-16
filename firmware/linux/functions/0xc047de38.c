// 功能：解除区域映射并释放页表：lru_add_drain、tlb_gather_mmu、update_hiwater_rss，unmap_vmas 清除 PTE，free_pgtables 回收页表，最后 tlb_finish_mmu。
// 名称：unmap_region
// 地址：0xc047de38
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmap_region(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 *puStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  undefined1 auStack_40 [32];

  if (param_3 == 0) {
    puVar5 = (undefined4 *)*param_1;
  }
  else {
    puVar5 = *(undefined4 **)(param_3 + 8);
  }
  lru_add_drain();
  uStack_64 = (uint)(param_5 == -1 && param_4 == 0);
  iStack_58 = param_5;
  iStack_60 = 0;
  uStack_4c = 0;
  uStack_48 = 8;
  puStack_68 = param_1;
  iStack_5c = param_4;
  puStack_44 = auStack_40;
  puVar1 = (undefined1 *)__get_free_pages(0x2000200);
  if (puVar1 != (undefined1 *)0x0) {
    uStack_48 = 0x400;
    puStack_44 = puVar1;
  }
  uVar2 = param_1[0x51] + param_1[0x52] + param_1[0x54];
  if ((uint)param_1[0x13] < uVar2) {
    param_1[0x13] = uVar2;
  }
  unmap_vmas(&puStack_68,param_2,param_4,param_5);
  uVar3 = 0x2000;
  if (param_3 != 0) {
    uVar3 = *(undefined4 *)(param_3 + 4);
  }
  uVar4 = 0;
  if (puVar5 != (undefined4 *)0x0) {
    uVar4 = *puVar5;
  }
  free_pgtables(&puStack_68,param_2,uVar3,uVar4);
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
    coprocessor_moveto(0xf,0,2,(uint)*(byte *)(puStack_68 + 0x58),in_cr8,in_cr7);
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
