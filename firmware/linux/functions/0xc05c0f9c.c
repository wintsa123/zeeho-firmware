// 功能：读取 HCD 帧号：当 HCD 状态允许时调用驱动 get_frame_number 回调返回当前微帧/帧号，否则返回错误码 0xffffff94。
// 名称：usb_hcd_get_frame_number
// 地址：0xc05c0f9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_hcd_get_frame_number(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x34) + 0xa8) << 0x1a < 0) {
                    /* WARNING: Could not recover jumptable at 0xc05c0fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x34) + 0x9c) + 0x30))();
    return uVar1;
  }
  return 0xffffff94;
}
