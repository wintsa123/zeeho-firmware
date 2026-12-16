// 功能：按端口号在 hub 下查找已枚举的子 USB 设备。
// 名称：usb_hub_find_child
// 地址：0xc05b9444
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_hub_find_child(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    if (*(int *)(param_1 + 0x1c4) != 0) {
      if (*(int *)(param_1 + 0x26c) == 0) {
        return 0;
      }
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c4) + 0x50) + 0x6c);
    }
  }
  if ((param_2 < 1) || (*(int *)(param_1 + 0x26c) < param_2)) {
    return 0;
  }
  return **(undefined4 **)(*(int *)(iVar1 + 0x114) + (param_2 + 0x3fffffff) * 4);
}
