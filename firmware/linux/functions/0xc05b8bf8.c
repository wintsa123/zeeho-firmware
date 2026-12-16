// 功能：在 USB 配置接口数组中按 interface number 查找并返回对应 usb_interface。
// 名称：usb_ifnum_to_if
// 地址：0xc05b8bf8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * usb_ifnum_to_if(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;

  iVar1 = *(int *)(param_1 + 0x1c4);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  if (*(byte *)(iVar1 + 4) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(iVar1 + 0x4c);
    uVar4 = 0;
    while( true ) {
      puVar3 = puVar3 + 1;
      piVar2 = (int *)*puVar3;
      uVar4 = uVar4 + 1;
      if (*(byte *)(*piVar2 + 2) == param_2) break;
      if (uVar4 == *(byte *)(iVar1 + 4)) {
        return (int *)0x0;
      }
    }
  }
  return piVar2;
}
