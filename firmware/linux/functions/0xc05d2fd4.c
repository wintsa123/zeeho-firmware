// 功能：从 UDC 解绑当前 Gadget 驱动：发送 uevent，执行 pullup 断开，再依次调用驱动 disconnect/unbind 与 UDC stop 回调并清空绑定字段。
// 名称：usb_gadget_remove_driver
// 地址：0xc05d2fd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_gadget_remove_driver(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  kobject_uevent(param_1 + 4,2,param_3,param_4,param_4);
  iVar3 = param_1[1];
  pcVar2 = *(code **)(*(int *)(iVar3 + 0x14) + 0x14);
  if (pcVar2 != (code *)0x0) {
    if ((*(byte *)(iVar3 + 0x181) & 0x40) == 0) {
      iVar1 = (*pcVar2)(iVar3);
      if (iVar1 == 0) {
        *(byte *)(iVar3 + 0x181) = *(byte *)(iVar3 + 0x181) & 0x7f;
      }
      iVar3 = param_1[1];
    }
    else {
      *(byte *)(iVar3 + 0x181) = *(byte *)(iVar3 + 0x181) & 0x7f;
      iVar3 = param_1[1];
    }
  }
  (**(code **)(*param_1 + 0x14))(iVar3);
  (**(code **)(*param_1 + 0xc))(param_1[1]);
  (**(code **)(*(int *)(param_1[1] + 0x14) + 0x24))(param_1[1],*param_1);
  *param_1 = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1[1] + 0x7c) = 0;
  return;
}
