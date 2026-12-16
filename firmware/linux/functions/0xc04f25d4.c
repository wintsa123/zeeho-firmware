// 功能：将调用转交给 yaffs_do_xattrib_fetch。
// 名称：yaffs_list_xattrib
// 地址：0xc04f25d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_list_xattrib(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  yaffs_do_xattrib_fetch(param_1,0,param_2,param_3);
  return;
}
