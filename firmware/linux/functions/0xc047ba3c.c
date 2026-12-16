// 功能：为 mm 指定地址取得并锁定 PTE：在 page_table_lock 下沿 pgd/pmd 查找，必要时分配 PTE 页，返回加锁后的 pte 指针，失败返回 NULL。
// 名称：__get_locked_pte
// 地址：0xc047ba3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __get_locked_pte(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = param_2 >> 0x15;
  iVar3 = *(int *)(param_1 + 0x24);
  iVar1 = iVar3 + uVar4 * 8;
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(iVar3 + uVar4 * 8);
  if (uVar2 == 0) {
    iVar1 = __pte_alloc(param_1,iVar1,param_2);
    if (iVar1 != 0) {
      return 0;
    }
    uVar2 = *(uint *)(iVar3 + uVar4 * 8);
  }
  *param_3 = param_1 + 0x38;
  return (uVar2 & 0xfffff000) + 0x7f000000 + ((param_2 & 0x1fffff) >> 0xc) * 4;
}
