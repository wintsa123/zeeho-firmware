// 功能：读取 linear_data。
// 名称：get_linear_data
// 地址：0xc05427fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_linear_data(uint param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  if (param_1 < *(uint *)(param_4 + 4)) {
    *param_2 = *(int *)(param_4 + 8) + param_1;
    iVar1 = *(int *)(param_4 + 4) - param_1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
