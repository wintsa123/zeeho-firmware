// 功能：恢复单个接口：未绑定驱动时无需处理；状态为 0 时按需要重新 usb_set_interface；否则调用驱动 resume 或 reset_resume 回调，失败打印错误。
// 名称：usb_resume_interface.constprop.0
// 地址：0xc05c3d10
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_resume_interface_constprop_0(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;

  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  if (param_2[5] == 3) {
    return 0;
  }
  if (param_2[5] == 0) {
    if ((*(byte *)(param_2 + 6) & 0x10) == 0) {
      return 0;
    }
    uVar3 = (*(byte *)(param_2 + 0x1d) & 7) >> 2;
    uVar1 = 0;
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x1d) << 0x1d)) {
      usb_set_interface(param_1,*(undefined1 *)(*param_2 + 2),uVar3);
      *(byte *)(param_2 + 6) = *(byte *)(param_2 + 6) & 0xef | (byte)(uVar3 << 4);
      uVar1 = uVar3;
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_2 + 6) << 0x1a) < 0) {
      return 0;
    }
    if (param_3 == 0) {
      uVar1 = (**(code **)(param_2[0x19] + -0x1c))(param_2);
      if (uVar1 != 0) {
        dev_err(param_2 + 8,"resume error %d\n",uVar1);
      }
    }
    else {
      pcVar2 = *(code **)(param_2[0x19] + -0x18);
      if (pcVar2 == (code *)0x0) {
        *(byte *)(param_2 + 6) = *(byte *)(param_2 + 6) | 0x20;
        uVar1 = 0;
      }
      else {
        uVar1 = (*pcVar2)(param_2);
        if (uVar1 != 0) {
          dev_err(param_2 + 8,"%s error %d\n","reset_resume",uVar1);
        }
      }
    }
  }
  return uVar1;
}
