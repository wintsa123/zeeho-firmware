// 功能：启用 USB 设备的链路电源管理：根据设备支持的 U1/U2 能力逐项调用 usb_enable_link_state。
// 名称：usb_enable_lpm
// 地址：0xc05ba078
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_enable_lpm(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x30);
  if ((((iVar2 != 0) && (4 < *(uint *)(param_1 + 0x1c))) &&
      ((int)((uint)*(byte *)(param_1 + 0x250) << 0x19) < 0)) && (4 < *(uint *)(param_1 + 0x18))) {
    iVar4 = *(int *)(param_1 + 0x34);
    iVar1 = *(int *)(param_1 + 0x2b8) + -1;
    *(int *)(param_1 + 0x2b8) = iVar1;
    if ((((iVar4 != 0) && (*(int *)(*(int *)(iVar4 + 0x9c) + 0xa4) != 0)) &&
        ((*(int *)(*(int *)(iVar4 + 0x9c) + 0xa8) != 0 && iVar1 == 0 &&
         ((*(int *)(iVar2 + 0x1c4) != 0 && (*(int *)(iVar2 + 0x26c) != 0)))))) &&
       (iVar2 = *(int *)(*(int *)(*(int *)(iVar2 + 0x1c4) + 0x50) + 0x6c), iVar2 != 0)) {
      iVar2 = *(int *)(*(int *)(iVar2 + 0x114) + (*(byte *)(param_1 + 0x24e) + 0x3fffffff) * 4);
      uVar3 = (uint)*(byte *)(iVar2 + 0x161);
      if ((int)(uVar3 << 0x1e) < 0) {
        usb_enable_link_state(iVar4,param_1,1);
        uVar3 = (uint)*(byte *)(iVar2 + 0x161);
      }
      if ((int)(uVar3 << 0x1d) < 0) {
        usb_enable_link_state(iVar4,param_1,2);
        return;
      }
    }
  }
  return;
}
