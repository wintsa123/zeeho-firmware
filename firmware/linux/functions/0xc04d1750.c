// 功能：将调用转交给 mount_single。
// 名称：configfs_do_mount
// 地址：0xc04d1750
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_do_mount(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  mount_single(param_1,param_2,param_4,0xc04d1761);
  return;
}
