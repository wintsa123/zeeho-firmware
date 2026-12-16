// 功能：将调用转交给 __request_resource，不传入参数。
// 名称：request_resource_conflict
// 地址：0xc0422088
// 组件：Linux
// 反编译器：Ghidra 12.2

void request_resource_conflict(void)

{
  __request_resource();
  return;
}
