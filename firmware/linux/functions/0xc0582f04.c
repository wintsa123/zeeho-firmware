// 功能：将调用转交给 kobject_set_name_vargs。
// 名称：dev_set_name
// 地址：0xc0582f04
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_set_name(int param_1,undefined4 param_2)

{
  kobject_set_name_vargs(param_1 + 8,param_2);
  return;
}
