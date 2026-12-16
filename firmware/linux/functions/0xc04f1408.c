// 功能：将调用转交给 yaffs_set_obj_name。
// 名称：yaffs_set_obj_name_from_oh
// 地址：0xc04f1408
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_set_obj_name_from_oh(undefined4 param_1,int param_2)

{
  yaffs_set_obj_name(param_1,param_2 + 10);
  return;
}
