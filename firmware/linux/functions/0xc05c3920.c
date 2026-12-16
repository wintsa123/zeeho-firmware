// 功能：将调用转交给 usb_show_dynids。
// 名称：new_id_show
// 地址：0xc05c3920
// 组件：Linux
// 反编译器：Ghidra 12.2

void new_id_show(int param_1)

{
  usb_show_dynids(param_1 + -8);
  return;
}
