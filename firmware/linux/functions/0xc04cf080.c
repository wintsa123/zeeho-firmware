// 功能：将调用转交给 internal_create_group。
// 名称：sysfs_create_group
// 地址：0xc04cf080
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_create_group(undefined4 param_1,undefined4 param_2)

{
  internal_create_group(param_1,0,param_2);
  return;
}
