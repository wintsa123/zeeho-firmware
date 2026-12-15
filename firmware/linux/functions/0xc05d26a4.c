// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：usb_ep_alloc_request
// 地址：0xc05d26a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_ep_alloc_request(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc05d26a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 8) + 8))();
  return;
}
