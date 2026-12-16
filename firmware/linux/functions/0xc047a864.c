// 功能：为内核 init_mm 的 pmd 分配 PTE 页：pte_alloc_one_kernel 分配后加 page_table_lock，若 pmd 为空则安装页表，否则释放多余页，返回 0 或 -ENOMEM。
// 名称：__pte_alloc_kernel
// 地址：0xc047a864
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__pte_alloc_kernel(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 in_cr7;
  undefined4 in_cr10;

  iVar1 = __get_free_pages(0x26080c0,0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  (*DAT_c078d01c)(iVar1 + 0x800);
  if (*param_1 == 0) {
    uVar2 = iVar1 + 0x81000800U | 0x11;
    *param_1 = uVar2;
    param_1[1] = uVar2 + 0x400;
    coprocessor_moveto(0xf,0,1,param_1,in_cr7,in_cr10);
    DataSynchronizationBarrier(10);
    return 0;
  }
  free_pages(iVar1,0);
  return 0;
}
