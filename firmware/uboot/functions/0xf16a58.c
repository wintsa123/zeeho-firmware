// 功能：将调用转交给 FUN_00f15b58。
// 名称：FUN_00f16a58
// 地址：0xf16a58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f16a58(int *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_00f15b58(param_1,param_1[0x1b] | 0x80000000U | *param_1 << 8,1,0x23,param_3,param_2,0,0,100);
  return;
}
