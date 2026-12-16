// 功能：对指定 VMA/地址的 PTE 做写保护清理：若 PTE 可写/脏，先 flush_cache_page 再 ptep_clear_flush 清除 dirty/写位并重建只读 PTE，必要时处理 icache 一致性，统计清理数并返回继续标志。
// 名称：page_mkclean_one
// 地址：0xc0481888
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 page_mkclean_one(undefined4 param_1,int param_2,uint param_3,int *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_1c [8];

  puVar1 = (uint *)__page_check_address
                             (param_1,*(undefined4 *)(param_2 + 0x20),param_3,auStack_1c,1);
  if (puVar1 != (uint *)0x0) {
    if ((*puVar1 & 0xc0) != 0x80) {
      flush_cache_page(param_2,param_3,*puVar1 >> 0xc);
      uVar2 = ptep_clear_flush(param_2,param_3,puVar1);
      uVar3 = uVar2 & 0xffffffbf | 0x80;
      if ((param_3 < 0xbf000000) && ((~uVar2 & 0x103) == 0)) {
        __sync_icache_dcache(uVar3);
        uVar4 = 0x800;
      }
      else {
        uVar4 = 0;
      }
      (*DAT_c078d024)(puVar1,uVar3,uVar4);
      *param_4 = *param_4 + 1;
      return 1;
    }
  }
  return 1;
}
