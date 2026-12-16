// 功能：将调用转交给 yaffs_create_obj。
// 名称：yaffs_create_symlink
// 地址：0xc04f4950
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_create_symlink
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  yaffs_create_obj(2,param_1,param_2,param_3,param_4,param_5,0,param_6,0);
  return;
}
