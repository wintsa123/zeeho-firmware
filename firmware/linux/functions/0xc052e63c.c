// 功能：将调用转交给 sort。
// 名称：sort_extable
// 地址：0xc052e63c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sort_extable(int param_1,int param_2)

{
  sort(param_1,param_2 - param_1 >> 3,8,0xc052e625,0);
  return;
}
