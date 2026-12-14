// 功能：按指定 NUMA 节点分配满足大小需求的最小阶数页面，并通过 make_alloc_exact 裁剪到实际所需页数，返回线性地址。
// 名称：alloc_pages_exact_nid
// 地址：0xc07f349a
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alloc_pages_exact_nid(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0x20 - LZCOUNT(param_2 - 1U >> 0xc);
  iVar1 = __alloc_pages_nodemask(param_3,iVar2,&DAT_c0834478,0);
  if (iVar1 == 0) {
    return;
  }
  make_alloc_exact((iVar1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,iVar2,param_2);
  return;
}
