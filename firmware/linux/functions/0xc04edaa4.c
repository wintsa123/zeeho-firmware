// 功能：将调用转交给 debugfs_create_mode_unsafe，不传入参数。
// 名称：debugfs_create_u64
// 地址：0xc04edaa4
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_create_u64(void)

{
  debugfs_create_mode_unsafe();
  return;
}
