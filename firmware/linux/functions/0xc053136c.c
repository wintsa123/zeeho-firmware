// 功能：分配 radix 树节点：优先从 per-cpu 预加载池取，否则 slab 分配并初始化
// 名称：radix_tree_node_alloc
// 地址：0xc053136c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void radix_tree_node_alloc(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_8;

  uVar2 = *param_1 & 0x3ffffff;
  uStack_8 = param_4;
  if (((int)(*param_1 << 9) < 0) ||
     ((*(uint *)(((uint)&uStack_8 & 0xffffe000) + 4) & 0x1fff00) != 0)) {
    uVar2 = kmem_cache_alloc(_DAT_c08480d0,uVar2);
  }
  else {
    uVar2 = kmem_cache_alloc(_DAT_c08480d0,uVar2 | 0x200);
    if (uVar2 == 0) {
      if (DAT_c081d0d0 == 0) {
        return;
      }
      DAT_c081d0d0 = DAT_c081d0d0 + -1;
      uVar3 = *(uint *)(DAT_c081d0d4 + 0xc);
      *(undefined4 *)(DAT_c081d0d4 + 0xc) = 0;
      uVar2 = DAT_c081d0d4;
      DAT_c081d0d4 = uVar3;
    }
  }
  if ((uVar2 & 3) == 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05313dc);
    (*pcVar1)();
  }
  return;
}
