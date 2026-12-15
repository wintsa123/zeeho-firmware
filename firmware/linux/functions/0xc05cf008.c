// 功能：为字符串表批量分配字符串 ID：遍历表中每项写入递增的 ID，超过 0xfe 返回 -EBUSY。
// 名称：usb_string_ids_tab
// 地址：0xc05cf008
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_string_ids_tab(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(param_1 + 0x4c);
  uVar2 = (uint)bVar1;
  if (*(int *)(param_2 + 4) == 0) {
LAB_c05cf036:
    *(byte *)(param_1 + 0x4c) = bVar1;
    return 0;
  }
  if (uVar2 < 0xfe) {
    do {
      uVar2 = uVar2 + 1;
      bVar1 = (byte)uVar2;
      *param_2 = bVar1;
      if (*(int *)(param_2 + 0xc) == 0) goto LAB_c05cf036;
      param_2 = param_2 + 8;
    } while (uVar2 != 0xfe);
  }
  return 0xffffffed;
}
