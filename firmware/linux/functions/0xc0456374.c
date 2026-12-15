// 功能：为 cgroup 预分配指定数量的 css_set 链接节点并挂入链表；分配失败调用 free_cgrp_cset_links 回滚并返回 -ENOMEM。
// 名称：allocate_cgrp_cset_links
// 地址：0xc0456374
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 allocate_cgrp_cset_links(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  if (0 < param_1) {
    iVar3 = 0;
    do {
      iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      iVar3 = iVar3 + 1;
      if (iVar1 == 0) {
        free_cgrp_cset_links(param_2);
        return 0xfffffff4;
      }
      iVar2 = *param_2;
      *(int *)(iVar2 + 4) = iVar1 + 8;
      *(int *)(iVar1 + 8) = iVar2;
      *(int **)(iVar1 + 0xc) = param_2;
      *param_2 = iVar1 + 8;
    } while (param_1 != iVar3);
  }
  return 0;
}
