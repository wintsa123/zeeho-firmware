// 功能：将调用转交给 __release_child_resources，不传入参数。
// 名称：release_child_resources
// 地址：0xc0422080
// 组件：Linux
// 反编译器：Ghidra 12.2

void release_child_resources(void)

{
  __release_child_resources();
  return;
}
