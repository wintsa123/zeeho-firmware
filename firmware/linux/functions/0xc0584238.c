// 功能：将调用转交给 device_create_groups_vargs，不传入参数。
// 名称：device_create_vargs
// 地址：0xc0584238
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_create_vargs(void)

{
  device_create_groups_vargs();
  return;
}
