// 功能：memblock 虚拟分配的公共实现：对 MAX_NUMNODES 发出弃用告警；slab 已可用时用 kmalloc 并清零，否则在 memblock 中查找、保留并按对齐清零内存，失败时打印错误。
// 名称：memblock_virt_alloc_internal
// 地址：0xc07e664a
// 组件：Linux
// 反编译器：Ghidra 12.2

int memblock_virt_alloc_internal(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int aiStack_2c [2];

  if (DAT_c084255c == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 2;
  }
  aiStack_2c[0] = param_1;
  if (param_5 == 1) {
    if (DAT_c083476c == '\0') {
      DAT_c083476c = '\x01';
      warn_slowpath_fmt("mm/memblock.c",0x510,
                        "Usage of MAX_NUMNODES is deprecated. Use NUMA_NO_NODE instead\n");
      param_5 = -1;
    }
    else {
      param_5 = -1;
    }
  }
  iVar1 = slab_is_available();
  if (iVar1 != 0) {
    if (DAT_c083476d == '\0') {
      DAT_c083476d = '\x01';
      warn_slowpath_null("mm/memblock.c",0x518);
    }
    iVar2 = __kmalloc(aiStack_2c[0],0x2008000);
    return iVar2;
  }
  if (param_2 == 0) {
    param_2 = 0x40;
  }
  if (DAT_c0818e54 <= param_4) {
    param_4 = DAT_c0818e54;
  }
  while ((iVar1 = memblock_find_in_range_node(aiStack_2c[0],param_2,param_3,param_4,param_5,iVar2),
         iVar1 == 0 &&
         ((param_5 == -1 ||
          (iVar1 = memblock_find_in_range_node
                             (aiStack_2c[0],param_2,param_3,param_4,0xffffffff,iVar2), iVar1 == 0)))
         )) {
    if (param_3 == 0) {
      if (iVar2 == 0) {
        return 0;
      }
      printk(&DAT_c07545a0,aiStack_2c);
      iVar2 = 0;
    }
    else {
      param_3 = 0;
    }
  }
  memblock_reserve(iVar1,aiStack_2c[0]);
  iVar1 = iVar1 + 0x7f000000;
  if (aiStack_2c[0] == 0) {
    return iVar1;
  }
  __memzero(iVar1);
  return iVar1;
}
