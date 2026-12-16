// 功能：将调用转交给 kobject_set_name_vargs。
// 名称：kobject_set_name
// 地址：0xc052ffc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void kobject_set_name(undefined4 param_1,undefined4 param_2)

{
  kobject_set_name_vargs(param_1,param_2);
  return;
}
