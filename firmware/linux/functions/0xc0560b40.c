// 功能：将调用转交给 vc_do_resize。
// 名称：vc_resize
// 地址：0xc0560b40
// 组件：Linux
// 反编译器：Ghidra 12.2

void vc_resize(int param_1,undefined4 param_2,undefined4 param_3)

{
  vc_do_resize(*(undefined4 *)(param_1 + 0x4c),param_1,param_2,param_3);
  return;
}
