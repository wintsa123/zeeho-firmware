// 功能：在早期静态 VM 区预留一段虚拟地址空间(vm_reserve_area_early)：用 early_alloc_aligned 分配 0x28 字节 vm_struct，填入起始地址(param_1)、长度(param_2)、调用者参数(param_3)与保护标志 0x20000001(VM_NO_GUARD 类)，再调用 add_static_vm_early 登记到静态 VM 列表。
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
