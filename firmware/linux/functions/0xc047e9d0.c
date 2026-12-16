// 功能：查找 mergeable_anon_vma。
// 名称：find_mergeable_anon_vma
// 地址：0xc047e9d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc047e9f6) */

int find_mergeable_anon_vma(int param_1)

{
  int iVar1;
  int iVar2;

  if (((*(int *)(param_1 + 8) == 0) ||
      (iVar1 = reusable_anon_vma(*(int *)(param_1 + 8),param_1), iVar1 == 0)) &&
     (iVar2 = *(int *)(param_1 + 0xc), iVar1 = 0, iVar2 != 0)) {
    iVar1 = reusable_anon_vma(iVar2,iVar2,param_1);
    return iVar1;
  }
  return iVar1;
}
