// 功能：将调用转交给 mutex_lock。
// 名称：lock_device_hotplug
// 地址：0xc0583c14
// 组件：Linux
// 反编译器：Ghidra 12.2

void lock_device_hotplug(void)

{
  mutex_lock(&DAT_c0821520);
  return;
}
