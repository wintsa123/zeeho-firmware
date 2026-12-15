// 功能：将调用转交给 usb_store_new_id。
// 名称：new_id_store
// 地址：0xc05c389c
// 组件：Linux
// 反编译器：Ghidra 12.2

void new_id_store(int param_1,undefined4 param_2,undefined4 param_3)

{
  usb_store_new_id(param_1 + -8,*(undefined4 *)(param_1 + -0xc),param_1,param_2,param_3);
  return;
}
