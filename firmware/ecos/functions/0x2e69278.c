// 功能：通过函数指针 *param_1 转发调用。
// 名称：FUN_ram_02e69278
// 地址：0x2e69278
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69278(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)*param_1)(param_1[1],param_2,param_3,(code *)*param_1);
  return;
}
