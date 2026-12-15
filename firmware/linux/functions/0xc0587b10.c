// 功能：将调用转交给 get_device。
// 名称：internal_container_klist_get
// 地址：0xc0587b10
// 组件：Linux
// 反编译器：Ghidra 12.2

void internal_container_klist_get(int param_1)

{
  get_device(param_1 + 0x18);
  return;
}
