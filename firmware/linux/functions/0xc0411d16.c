// 功能：将调用转交给 printk。
// 名称：__pte_error
// 地址：0xc0411d16
// 组件：Linux
// 反编译器：Ghidra 12.2

void __pte_error(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  printk(&DAT_c0748d88,param_1,param_2,0,param_3,0);
  return;
}
