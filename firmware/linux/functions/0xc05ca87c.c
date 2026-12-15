// 功能：计算设备 quirks：先按静态 quirks 表匹配，若 HCD 也置位相关标志则再合并另一张表的结果并写入 dev->quirks。
// 名称：usb_detect_quirks
// 地址：0xc05ca87c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_detect_quirks(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = __usb_detect_quirks(param_1,&DAT_c06f11b4);
  *(undefined4 *)(param_1 + 0x270) = uVar1;
  if ((*(char *)(param_1 + 0x24f) == '\x01') && (*(char *)(*(int *)(param_1 + 0x34) + 0xac) < '\0'))
  {
    uVar2 = __usb_detect_quirks(param_1,&DAT_c06f19c4);
    *(uint *)(param_1 + 0x270) = *(uint *)(param_1 + 0x270) | uVar2;
    return;
  }
  return;
}
