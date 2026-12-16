// 功能：将调用转交给 internal_create_group。
// 名称：sysfs_update_group
// 地址：0xc04cf088
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_update_group(undefined4 param_1,undefined4 param_2)

{
  internal_create_group(param_1,1,param_2);
  return;
}
