// 功能：功能未能确认；可见对 vm_area_add_early 的调用。
// 名称：vm_area_register_early
// 地址：0xc07e6076
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vm_area_register_early(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = _DAT_c0842508 + 0x800000U & 0xff800000;
  uVar1 = DAT_c07fb594 + -1 + param_2 + uVar2 & -param_2;
  *(uint *)(param_1 + 4) = uVar1;
  DAT_c07fb594 = (uVar1 + *(int *)(param_1 + 8) + 0xfff & 0xfffff000) - uVar2;
  vm_area_add_early();
  return;
}
