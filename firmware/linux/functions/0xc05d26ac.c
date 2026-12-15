// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：usb_ep_free_request
// 地址：0xc05d26ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_ep_free_request(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc05d26b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 8) + 0xc))();
  return;
}
