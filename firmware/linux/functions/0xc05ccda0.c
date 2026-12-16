// 功能：usb-storage 控制传输：填充 setup 包、设置控制 URB 管道与 timeout，调用 usb_stor_msg_common 并用 interpret_urb_result 翻译结果。
// 名称：usb_stor_ctrl_transfer
// 地址：0xc05ccda0
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_ctrl_transfer
               (int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
               undefined2 param_5,undefined2 param_6,undefined4 param_7,ushort param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  **(undefined1 **)(param_1 + 0x80) = param_4;
  *(undefined1 *)(*(int *)(param_1 + 0x80) + 1) = param_3;
  *(undefined2 *)(*(int *)(param_1 + 0x80) + 2) = param_5;
  *(undefined2 *)(*(int *)(param_1 + 0x80) + 4) = param_6;
  *(ushort *)(*(int *)(param_1 + 0x80) + 6) = param_8;
  iVar2 = *(int *)(param_1 + 0x7c);
  uVar1 = *(undefined4 *)(param_1 + 0x80);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0xc05ccb4d;
  *(undefined4 *)(iVar2 + 0x5c) = uVar1;
  *(undefined4 *)(iVar2 + 0x30) = param_2;
  *(uint *)(iVar2 + 0x54) = (uint)param_8;
  *(undefined4 *)(iVar2 + 0x40) = param_7;
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  uVar1 = usb_stor_msg_common();
  interpret_urb_result(param_1,param_2,(uint)param_8,uVar1);
  return;
}
