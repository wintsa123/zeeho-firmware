// 功能：设备级自动恢复：调用 __pm_runtime_resume 同步恢复，失败时回退 idle。
// 名称：usb_autoresume_device
// 地址：0xc05c41b0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_autoresume_device(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = __pm_runtime_resume(param_1 + 0x70,4,param_3,param_4,param_4);
  if ((int)uVar1 < 0) {
    __pm_runtime_idle(param_1 + 0x70,4);
    return uVar1 & (int)uVar1 >> 0x1f;
  }
  return uVar1 & (int)uVar1 >> 0x1f;
}
