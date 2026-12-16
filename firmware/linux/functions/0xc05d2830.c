// 功能：通过表中偏移 0x1c 处的函数指针转发调用。
// 名称：usb_gadget_giveback_request
// 地址：0xc05d2830
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_gadget_giveback_request(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0xc05d2832. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 0x1c))();
  return;
}
