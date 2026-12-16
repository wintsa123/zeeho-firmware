// 功能：将调用转交给 yaffs_create_obj。
// 名称：yaffs_create_file
// 地址：0xc04f48d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_create_file(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  yaffs_create_obj(1,param_1,param_2,param_3,param_4,param_5,0,0,0);
  return;
}
