// 功能：移除 id_show。
// 名称：remove_id_show
// 地址：0xc05c3fc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void remove_id_show(int param_1)

{
  usb_show_dynids(param_1 + -8);
  return;
}
