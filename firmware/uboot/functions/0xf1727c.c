// 功能：将调用转交给 FUN_00f15b58。
// 名称：FUN_00f1727c
// 地址：0xf1727c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1727c(int *param_1,undefined4 param_2)

{
  FUN_00f15b58(param_1,param_1[0x1b] | 0x80000000U | *param_1 << 8,1,2,0,param_2,0,0,500);
  return;
}
