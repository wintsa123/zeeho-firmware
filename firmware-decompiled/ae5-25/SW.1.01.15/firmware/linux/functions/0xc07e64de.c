// 功能：功能未能确认；可见对 ___alloc_bootmem_nopanic_constprop_0、printk 的调用。
// 名称：__alloc_bootmem_low
// 地址：0xc07e64de
// 组件：Linux
// 反编译器：Ghidra 12.2

void __alloc_bootmem_low(undefined4 param_1)

{
  int iVar1;

  iVar1 = ___alloc_bootmem_nopanic_constprop_0();
  if (iVar1 == 0) {
    printk(&DAT_c07545e4,param_1);
                    /* WARNING: Subroutine does not return */
    panic("Out of memory");
  }
  return;
}
