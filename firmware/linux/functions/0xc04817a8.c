// 功能：校验页在 mm/addr 的 PTE 映射：逐级取 pmd/pte，检查 PTE present（可由参数控制），比较 pte_pfn 与 page 的 pfn，返回 pte 并把对应 pte 锁写入输出参数，否则 NULL。
// 名称：__page_check_address
// 地址：0xc04817a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __page_check_address(int param_1,int param_2,uint param_3,int *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = param_3 >> 0x15;
  iVar2 = *(int *)(param_2 + 0x24);
  if (iVar2 + uVar4 * 8 == 0 || *(int *)(iVar2 + uVar4 * 8) == 0) {
    iVar2 = 0;
  }
  else {
    uVar1 = (param_3 & 0x1fffff) >> 0xc;
    iVar3 = (*(uint *)(iVar2 + uVar4 * 8) & 0xfffff000) + 0x7f000000;
    iVar2 = iVar3 + uVar1 * 4;
    if ((param_5 == 0) && ((*(uint *)(iVar3 + uVar1 * 4) & 1) == 0)) {
      iVar2 = 0;
    }
    else {
      uVar4 = *(uint *)(iVar3 + uVar1 * 4);
      if (((int)(uVar4 << 0x1f) < 0) && (param_1 - _DAT_c08424f8 >> 5 == uVar4 >> 0xc)) {
        *param_4 = param_2 + 0x38;
      }
      else {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}
