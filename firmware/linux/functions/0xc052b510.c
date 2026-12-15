// 功能：将调用转交给 sprintf。
// 名称：deadline_front_merges_show
// 地址：0xc052b510
// 组件：Linux
// 反编译器：Ghidra 12.2

void deadline_front_merges_show(int param_1,char *param_2)

{
  sprintf(param_2,"%d\n",*(int *)(*(int *)(param_1 + 4) + 0x38));
  return;
}
