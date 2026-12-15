// 功能：把 PFN 映射到用户 VMA（无 struct page）：检查地址范围/对齐与 VMA 标志，构造 pte 保护并加锁写入 PTE，确认 pte_none 后 set_pte_at，更新 mm 计数与 TLB。
// 名称：insert_pfn
// 地址：0xc047bbfc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 insert_pfn(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [4];

  piVar1 = (int *)__get_locked_pte(*(undefined4 *)(param_1 + 0x20),param_2,auStack_14);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0xfffffff0;
    if (*piVar1 == 0) {
      param_5 = param_5 | param_3 << 0xc;
      uVar2 = 0;
      if ((param_2 < 0xbf000000) && ((~param_5 & 0x103) == 0)) {
        __sync_icache_dcache(param_5);
        uVar2 = 0x800;
      }
      (*DAT_c078d024)(piVar1,param_5,uVar2);
      uVar2 = 0;
    }
  }
  return uVar2;
}
