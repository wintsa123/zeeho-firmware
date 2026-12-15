// 功能：对内核虚拟区间 [addr,addr+size) 逐页应用回调：遍历 pgd/pud/pmd，必要时 __pte_alloc_kernel 分配页表，再对每个 PTE 调用 fn(pte,addr,remaining,data)，遇错误返回。
// 名称：apply_to_page_range
// 地址：0xc047a8c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int apply_to_page_range(undefined *param_1,uint param_2,int param_3,code *param_4,undefined4 param_5
                       )

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;

  uVar2 = param_2 + param_3;
  if (uVar2 <= param_2) {
    warn_slowpath_null("mm/memory.c",0x7a9);
    return -0x16;
  }
  puVar6 = (uint *)(*(int *)(param_1 + 0x24) + (param_2 >> 0x15) * 8);
  while( true ) {
    uVar5 = param_2 + 0x200000 & 0xffe00000;
    if (uVar2 - 1 <= uVar5 - 1) {
      uVar5 = uVar2;
    }
    if (puVar6 == (uint *)0x0) {
      return -0xc;
    }
    uVar3 = *puVar6;
    if (param_1 == &DAT_c0818cb0) {
      if (uVar3 == 0) {
        iVar4 = __pte_alloc_kernel(puVar6,param_2);
        if (iVar4 != 0) {
          return -0xc;
        }
        uVar3 = *puVar6;
      }
      iVar4 = (uVar3 & 0xfffff000) + 0x7f000000 + ((param_2 & 0x1fffff) >> 0xc) * 4;
    }
    else {
      if (uVar3 == 0) {
        iVar4 = __pte_alloc(param_1,puVar6,param_2);
        if (iVar4 != 0) {
          return -0xc;
        }
        uVar3 = *puVar6;
      }
      iVar4 = (uVar3 & 0xfffff000) + 0x7f000000 + ((param_2 & 0x1fffff) >> 0xc) * 4;
    }
    if (iVar4 == 0) break;
    iVar7 = _DAT_c08424f8 + (*puVar6 >> 0xc) * 0x20;
    uVar3 = param_2;
    do {
      param_2 = uVar3 + 0x1000;
      iVar1 = (*param_4)(iVar4,iVar7,uVar3,param_5);
      iVar4 = iVar4 + 4;
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar3 = param_2;
    } while (uVar5 != param_2);
    puVar6 = puVar6 + 2;
    if (uVar2 == param_2) {
      return 0;
    }
  }
  return -0xc;
}
