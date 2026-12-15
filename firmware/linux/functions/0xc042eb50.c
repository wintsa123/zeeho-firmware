// 功能：将调用转交给 scnprintf。
// 名称：param_get_int
// 地址：0xc042eb50
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_get_int(undefined4 param_1,int param_2)

{
  scnprintf(param_1,0x1000,"%i",**(undefined4 **)(param_2 + 0x10));
  return;
}
