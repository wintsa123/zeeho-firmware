// 功能：释放 VMA 区间的页表：遍历 VMA 链并 unlink 匿名/文件反向映射，普通 VMA 先 unmap_vmas 后 free_pgd_range，hugepage 走 hugetlb_free_pgd_range，floor/ceiling 保留相邻共享页表。
// 名称：free_pgtables
// 地址：0xc047a530
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_pgtables(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  if (param_2 == (uint *)0x0) {
    return;
  }
  while( true ) {
    puVar1 = (uint *)param_2[2];
    uVar3 = *param_2;
    unlink_anon_vmas(param_2);
    unlink_file_vma(param_2);
    puVar2 = param_2;
    if (puVar1 == (uint *)0x0) break;
    while( true ) {
      param_2 = puVar1;
      if (puVar2[1] + 0x200000 < *param_2) break;
      puVar1 = (uint *)param_2[2];
      unlink_anon_vmas(param_2);
      unlink_file_vma(param_2);
      if (puVar1 == (uint *)0x0) goto LAB_c047a584;
      puVar2 = param_2;
    }
    free_pgd_range(param_1,uVar3,puVar2[1],param_3,*param_2);
  }
LAB_c047a584:
  free_pgd_range(param_1,uVar3,param_2[1],param_3,param_4);
  return;
}
