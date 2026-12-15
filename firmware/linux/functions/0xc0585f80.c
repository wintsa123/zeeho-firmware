// 功能：将调用转交给 get_device。
// 名称：klist_class_dev_get
// 地址：0xc0585f80
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_class_dev_get(int param_1)

{
  get_device(param_1 + -0x110);
  return;
}
