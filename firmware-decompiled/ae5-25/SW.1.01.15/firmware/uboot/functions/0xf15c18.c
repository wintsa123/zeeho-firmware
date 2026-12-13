// 功能：将调用转交给 FUN_00f15b58。
// 名称：FUN_00f15c18
// 地址：0xf15c18
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f15c18(int *param_1,short param_2,short param_3,undefined4 param_4,undefined2 param_5)

{
  FUN_00f15b58(param_1,param_1[0x1b] | 0x80000080U | *param_1 << 8,6,0x80,param_3 + param_2 * 0x100,
               0,param_4,param_5,100);
  return;
}
