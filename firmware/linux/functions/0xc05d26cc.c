// 功能：向端点发送 wedge（stall 直至清除）请求：优先调用端点驱动的 set_wedge 回调，回调缺失时回退调用 set_halt(ep,1)。
// 名称：usb_ep_set_wedge
// 地址：0xc05d26cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_ep_set_wedge(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 8) + 0x1c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc05d26d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 8) + 0x18))(param_1,1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc05d26d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
