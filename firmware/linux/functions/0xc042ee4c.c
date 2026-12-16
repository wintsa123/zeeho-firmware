// 功能：将调用转交给 strlcpy。
// 名称：param_get_string
// 地址：0xc042ee4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_get_string(undefined4 param_1,int param_2)

{
  strlcpy(param_1,(*(undefined4 **)(param_2 + 0x10))[1],**(undefined4 **)(param_2 + 0x10));
  return;
}
