// 功能：将调用转交给 usb_resume_both。
// 名称：usb_runtime_resume
// 地址：0xc05c4810
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_runtime_resume(int param_1)

{
  usb_resume_both(param_1 + -0x70,0x410);
  return;
}
