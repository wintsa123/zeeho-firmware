// 功能：按给定 ID 表匹配 HID 设备：遍历 hid_device_id 表调用 hid_match_one_id，找到返回匹配项指针。
// 名称：hid_match_id
// 地址：0xc0607094
// 组件：Linux
// 反编译器：Ghidra 12.2

int hid_match_id(undefined4 param_1,short *param_2)

{
  int iVar1;
  undefined8 uVar2;

  if (*param_2 == 0) {
    return 0;
  }
  do {
    uVar2 = hid_match_one_id(param_1,param_2);
    iVar1 = (int)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 != 0) {
      return iVar1;
    }
    param_2 = (short *)(iVar1 + 0x10);
  } while (*(short *)(iVar1 + 0x10) != 0);
  return 0;
}
