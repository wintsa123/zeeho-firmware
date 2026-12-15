// 功能：smaps_pte_hole：smaps 对空洞区间做 shmem 换出统计；从 vma->vm_file 取 address_space 调用 shmem_partial_swap_usage 计算部分换出页数，并累加到 smaps 统计块的 0x24 字段。
// 名称：smaps_pte_hole
// 地址：0xc04c2ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 smaps_pte_hole(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_3 + 0x1c);
  iVar1 = *(int *)(*(int *)(param_3 + 0x18) + 0x50);
  iVar1 = shmem_partial_swap_usage(*(undefined4 *)(iVar1 + 0x8c),param_1,param_2,iVar1,param_4);
  *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + iVar1;
  return 0;
}
