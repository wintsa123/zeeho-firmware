// 功能：检查页在给定 VMA/地址的访问情况：__page_check_address 取 PTE，若 VMA 已锁定则记录锁定标志并结束；否则 ptep_clear_flush_young 判断 young，累加引用计数与 vm_flags，最后递减剩余 mapcount 决定是否继续。
// 名称：page_referenced_one
// 地址：0xc0481824
// 组件：Linux
// 反编译器：Ghidra 12.2

bool page_referenced_one(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined1 auStack_14 [4];

  iVar1 = __page_check_address(param_1,*(undefined4 *)(param_2 + 0x20),param_3,auStack_14,0);
  if (iVar1 == 0) {
    return true;
  }
  if (*(int *)(param_2 + 0x28) << 0x12 < 0) {
    param_4[2] = param_4[2] | 0x2000;
    return (bool)2;
  }
  iVar1 = ptep_clear_flush_young(param_2,param_3,iVar1);
  if ((iVar1 != 0) && (-1 < *(int *)(param_2 + 0x28) << 0x10)) {
    param_4[1] = param_4[1] + 1;
    param_4[2] = param_4[2] | *(uint *)(param_2 + 0x28);
  }
  iVar1 = *param_4;
  *param_4 = iVar1 + -1;
  return iVar1 + -1 != 0;
}
