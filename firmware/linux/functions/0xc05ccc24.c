// 功能：usb-storage 控制传输封装：填充 setup 包字段、设置控制 URB 并调用 usb_stor_msg_common 同步发送，返回传输结果。
// 名称：usb_stor_control_msg
// 地址：0xc05ccc24
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_stor_control_msg
              (int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
              undefined2 param_5,undefined2 param_6,undefined4 param_7,ushort param_8,
              undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  **(undefined1 **)(param_1 + 0x80) = (char)param_4;
  *(undefined1 *)(*(int *)(param_1 + 0x80) + 1) = param_3;
  *(undefined2 *)(*(int *)(param_1 + 0x80) + 2) = param_5;
  *(undefined2 *)(*(int *)(param_1 + 0x80) + 4) = param_6;
  *(ushort *)(*(int *)(param_1 + 0x80) + 6) = param_8;
  iVar2 = *(int *)(param_1 + 0x7c);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x80);
  *(uint *)(iVar2 + 0x54) = (uint)param_8;
  *(undefined4 *)(iVar2 + 0x28) = uVar1;
  *(undefined4 *)(iVar2 + 0x5c) = uVar3;
  *(undefined4 *)(iVar2 + 0x30) = param_2;
  *(undefined4 *)(iVar2 + 0x40) = param_7;
  *(undefined4 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0xc05ccb4d;
  iVar2 = usb_stor_msg_common(param_1,param_9,param_7,iVar2,param_4);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + 0x58);
  }
  return iVar2;
}
