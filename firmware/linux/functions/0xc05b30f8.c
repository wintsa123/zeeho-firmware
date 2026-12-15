// 功能：将调用转交给 __nand_correct_data。
// 名称：nand_correct_data
// 地址：0xc05b30f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_correct_data(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __nand_correct_data(param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x504));
  return;
}
