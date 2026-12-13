// 功能：功能未能确认；可见对 early_alloc_aligned、add_static_vm_early 的调用。
// 名称：vm_reserve_area_early
// 地址：0xc07e1008
// 组件：Linux
// 反编译器：Ghidra 12.2

void vm_reserve_area_early(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = early_alloc_aligned(0x28,4);
  *(undefined4 *)(iVar1 + 4) = param_1;
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined4 *)(iVar1 + 0x1c) = param_3;
  *(undefined4 *)(iVar1 + 0xc) = 0x20000001;
  add_static_vm_early();
  return;
}
