// 功能：启动内存分配的强制版本：调用无 panic 分配入口，返回空时打印 Out of memory 并 panic。
// 名称：__alloc_bootmem
// 地址：0xc07e638a
// 组件：Linux
// 反编译器：Ghidra 12.2

void __alloc_bootmem(undefined4 param_1)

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
