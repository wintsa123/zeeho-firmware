// 功能：按 order 分配连续物理页：以 __GFP_COMP 调 __alloc_pages_nodemask 并换算虚拟地址。
// 名称：kmalloc_order
// 地址：0xc0476734
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kmalloc_order(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __alloc_pages_nodemask(param_2 | 0x4000,param_3,&DAT_c0834478,0,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (iVar1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
  }
  return iVar2;
}
