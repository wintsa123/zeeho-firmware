// 功能：显示 USB2 硬件 LPM 启用状态（enabled/disabled）。
// 名称：usb2_hardware_lpm_show
// 地址：0xc05c63f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb2_hardware_lpm_show(int param_1,undefined4 param_2,char *param_3)

{
  char *param2;

  if ((*(byte *)(param_1 + 0x1e1) & 4) == 0) {
    param2 = "disabled";
  }
  else {
    param2 = "enabled";
  }
  sprintf(param_3,"%s\n",param2);
  return;
}
