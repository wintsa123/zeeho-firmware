// 功能：检查 reset_of_active_ep。
// 名称：check_reset_of_active_ep
// 地址：0xc05c8118
// 组件：Linux
// 反编译器：Ghidra 12.2

void check_reset_of_active_ep(int param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_18;
  uint uStack_14;

  if ((int)(param_2 << 0x18) < 0) {
    iVar2 = param_1 + 0x1c8;
  }
  else {
    iVar2 = param_1 + 0x208;
  }
  iVar2 = *(int *)(iVar2 + (param_2 & 0xf) * 4);
  if ((iVar2 != 0) && (piVar1 = (int *)(iVar2 + 0x18), piVar1 != (int *)*piVar1)) {
    iVar2 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
    uStack_18 = param_3;
    uStack_14 = param_2;
    dev_warn(param_1 + 0x70,"Process %d (%s) called USBDEVFS_%s for active endpoint 0x%02x\n",
             *(undefined4 *)(iVar2 + 0x1e8),iVar2 + 0x30c);
  }
  return;
}
