// 功能：判断给定 HCD 是否为主 HCD（非共享 HCD）。
// 名称：usb_hcd_is_primary_hcd
// 地址：0xc05bed20
// 组件：Linux
// 反编译器：Ghidra 12.2

bool usb_hcd_is_primary_hcd(int param_1)

{
  if (*(int *)(param_1 + 0x118) == 0) {
    return true;
  }
  return *(int *)(param_1 + 0x118) == param_1;
}
