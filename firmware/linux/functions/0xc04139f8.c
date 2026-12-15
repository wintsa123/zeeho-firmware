// 功能：修改内核内存页属性：校验范围位于模块可改区，调用 apply_to_page_range 更新 PTE 并刷新 TLB
// 名称：change_memory_common
// 地址：0xc04139f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 change_memory_common(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = param_2 * 0x1000;
  uVar3 = param_1 + iVar2;
  if ((param_1 & 0xfff) != 0) {
    param_1 = param_1 & 0xfffff000;
    uVar3 = iVar2 + param_1;
    if (DAT_c08346c9 == '\0') {
      DAT_c08346c9 = '\x01';
      warn_slowpath_null("arch/arm/mm/pageattr.c",0x31);
    }
  }
  uVar1 = 0;
  if (param_2 != 0) {
    if (param_1 + 0x40800000 < 0x800000 && 0xbf7fffff < uVar3) {
      uStack_20 = param_3;
      uStack_1c = param_4;
      uVar1 = apply_to_page_range(&DAT_c0818cb0,param_1,iVar2,0xc04139d9,&uStack_20);
      v7wbi_flush_kern_tlb_range(param_1,uVar3);
    }
    else {
      uVar1 = 0xffffffea;
    }
  }
  return uVar1;
}
