// 功能：将调用转交给 device_create_groups_vargs，不传入参数。
// 名称：device_create_with_groups
// 地址：0xc058426c
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_create_with_groups(void)

{
  device_create_groups_vargs();
  return;
}
