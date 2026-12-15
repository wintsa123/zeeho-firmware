// 功能：检查 user_usb_string。
// 名称：check_user_usb_string
// 地址：0xc05d2518
// 组件：Linux
// 反编译器：Ghidra 12.2

int check_user_usb_string(undefined4 param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  ushort uStack_a;

  iVar1 = kstrtou16(param_1,0,&uStack_a);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar2 = uStack_a & 0x3ff;
  if (uVar2 < 0xff) {
    if (0x60 < uVar2 - 1) {
      return -0x16;
    }
  }
  else if (uVar2 - 0x100 < 0x300) {
    return -0x16;
  }
  if (uStack_a >> 10 == 0) {
    return -0x16;
  }
  *param_2 = uStack_a;
  return 0;
}
