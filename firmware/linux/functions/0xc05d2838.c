// 功能：UDC 的 VBUS 状态通知处理：把 VBUS 状态写入 udc 偏移 0x148，并据此驱动 gadget 的 pullup 连接或断开逻辑。
// 名称：usb_udc_vbus_handler
// 地址：0xc05d2838
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_udc_vbus_handler(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  byte bVar4;

  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    return;
  }
  *(char *)(iVar2 + 0x148) = (char)param_2;
  iVar2 = *(int *)(iVar2 + 4);
  if (param_2 == 0) {
    pcVar3 = *(code **)(*(int *)(iVar2 + 0x14) + 0x14);
    if (pcVar3 != (code *)0x0) {
      if ((int)((uint)*(byte *)(iVar2 + 0x181) << 0x19) < 0) {
        *(byte *)(iVar2 + 0x181) = *(byte *)(iVar2 + 0x181) & 0x7f;
      }
      else {
        iVar1 = (*pcVar3)(iVar2);
        if (iVar1 == 0) {
          *(byte *)(iVar2 + 0x181) = *(byte *)(iVar2 + 0x181) & 0x7f;
          return;
        }
      }
    }
  }
  else {
    pcVar3 = *(code **)(*(int *)(iVar2 + 0x14) + 0x14);
    if (pcVar3 != (code *)0x0) {
      bVar4 = *(byte *)(iVar2 + 0x181);
      if (-1 < (int)((uint)bVar4 << 0x19)) {
        iVar1 = (*pcVar3)(iVar2,1,pcVar3,(uint)bVar4,param_4);
        if (iVar1 != 0) {
          return;
        }
        bVar4 = *(byte *)(iVar2 + 0x181);
      }
      *(byte *)(iVar2 + 0x181) = bVar4 | 0x80;
    }
  }
  return;
}
