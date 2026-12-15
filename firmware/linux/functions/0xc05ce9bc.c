// 功能：初始化 OTG 描述符：按 OTG 能力结构设置 bmAttributes（HNP/SRP 位）并写入 bLength/bDescriptorType。
// 名称：usb_otg_descriptor_init
// 地址：0xc05ce9bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_otg_descriptor_init(int param_1,undefined1 *param_2)

{
  ushort uVar1;
  byte bVar2;
  ushort *puVar3;
  byte bVar4;

  puVar3 = *(ushort **)(param_1 + 0x17c);
  if (param_2 == (undefined1 *)0x0) {
    return 0xffffffea;
  }
  if ((puVar3 == (ushort *)0x0) || (uVar1 = *puVar3, uVar1 == 0)) {
    bVar2 = 3;
LAB_c05ce9cc:
    param_2[2] = bVar2;
    *param_2 = 3;
    param_2[1] = 9;
    return 0;
  }
  if ((char)puVar3[1] == '\0') {
    bVar2 = 0;
  }
  else {
    bVar2 = 2;
  }
  if (*(char *)((int)puVar3 + 3) != '\0') {
    bVar2 = bVar2 | 1;
  }
  if (uVar1 < 0x200) {
    bVar4 = 0;
  }
  else {
    bVar4 = (byte)puVar3[2] & 1;
  }
  if (bVar4 == 0) {
    if (uVar1 < 0x200) goto LAB_c05ce9cc;
  }
  else {
    bVar2 = bVar2 | 4;
  }
  param_2[2] = bVar2;
  *param_2 = 5;
  param_2[1] = 9;
  *(ushort *)(param_2 + 3) = *puVar3;
  return 0;
}
