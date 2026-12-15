// 功能：将调用转交给 FUN_00f15b58。
// 名称：FUN_00f16b58
// 地址：0xf16b58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f16b58(int *param_1,undefined4 param_2,undefined2 param_3)

{
  FUN_00f15b58(param_1,param_1[0x1b] | 0x80000080U | *param_1 << 8,6,0xa0,0x2900,0,param_2,param_3,
               100);
  return;
}
