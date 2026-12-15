// 功能：将调用转交给 FUN_00f15b58。
// 名称：FUN_00f16a0c
// 地址：0xf16a0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f16a0c(int *param_1,undefined2 param_2,undefined4 param_3)

{
  FUN_00f15b58(param_1,param_1[0x1b] | 0x80000080U | *param_1 << 8,0,0xa3,0,param_2,param_3,4,100);
  return;
}
