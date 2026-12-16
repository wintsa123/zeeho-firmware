// 功能：释放 vm_struct 区域：取 area->addr 后调用 __vunmap(addr, 0) 解除映射并释放 vm_struct（不释放 pages）。
// 名称：free_vm_area
// 地址：0xc0483af8
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_vm_area(int param_1)

{
  int iVar1;

  iVar1 = remove_vm_area(*(undefined4 *)(param_1 + 4));
  if (param_1 != iVar1) {
                    /* WARNING: Subroutine does not return */
    vunmap_page_range_part_0();
  }
  kfree();
  return;
}
