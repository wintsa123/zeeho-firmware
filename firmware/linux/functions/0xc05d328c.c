// 功能：激活 Gadget：在 pullup 标志已置位时清除 softconnect 挂起位，按状态决定是否调用 pullup(gadget,1) 并置连接位，未实现返回 -ENOTSUPP。
// 名称：usb_gadget_activate
// 地址：0xc05d328c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d32b6) */

int usb_gadget_activate(int param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;

  if (-1 < (int)((uint)*(byte *)(param_1 + 0x181) << 0x19)) {
    return 0;
  }
  uVar2 = *(byte *)(param_1 + 0x181) & 0xffffffbf;
  *(char *)(param_1 + 0x181) = (char)uVar2;
  if ((int)(uVar2 << 0x18) < 0) {
    pcVar3 = *(code **)(*(int *)(param_1 + 0x14) + 0x14);
    if (pcVar3 == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = (*pcVar3)(param_1,1);
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 0x80;
      return 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
