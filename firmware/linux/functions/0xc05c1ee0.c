// 功能：中断传输同步接口，编译后与 usb_bulk_msg 共用同一套 URB 构造、端点查找与等待逻辑，按端点描述符设置 interval。
// 名称：usb_interrupt_msg
// 地址：0xc05c1ee0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
usb_interrupt_msg(int param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  if ((int)(param_2 << 0x18) < 0) {
    iVar3 = param_1 + 0x1c8;
  }
  else {
    iVar3 = param_1 + 0x208;
  }
  uVar4 = param_4 >> 0x1f;
  iVar3 = *(int *)(iVar3 + ((param_2 & 0x7ffff) >> 0xf) * 4);
  if (iVar3 == 0) {
    uVar4 = 1;
  }
  if (uVar4 == 0) {
    iVar1 = usb_alloc_urb(0,0x24000c0);
    if (iVar1 != 0) {
      if ((*(byte *)(iVar3 + 3) & 3) != 3) {
        *(int *)(iVar1 + 0x28) = param_1;
        *(uint *)(iVar1 + 0x30) = param_2;
        *(undefined4 *)(iVar1 + 0x40) = param_3;
        *(uint *)(iVar1 + 0x54) = param_4;
        *(undefined4 *)(iVar1 + 0x74) = 0;
        *(undefined4 *)(iVar1 + 0x78) = 0xc05c1a31;
        uVar2 = usb_start_wait_urb(iVar1,param_6,param_5,param_4);
        return uVar2;
      }
      uVar4 = (uint)*(byte *)(iVar3 + 6);
      *(int *)(iVar1 + 0x28) = param_1;
      *(uint *)(iVar1 + 0x30) = param_2 & 0x3fffffff | 0x40000000;
      *(undefined4 *)(iVar1 + 0x74) = 0;
      *(undefined4 *)(iVar1 + 0x78) = 0xc05c1a31;
      *(undefined4 *)(iVar1 + 0x40) = param_3;
      *(uint *)(iVar1 + 0x54) = param_4;
      if (*(uint *)(param_1 + 0x1c) == 3 || 4 < *(uint *)(param_1 + 0x1c)) {
        if (uVar4 == 0) {
          uVar4 = 1;
        }
        if (0xf < uVar4) {
          uVar4 = 0x10;
        }
        uVar4 = 1 << (uVar4 - 1 & 0xff);
      }
      *(uint *)(iVar1 + 0x6c) = uVar4;
      *(undefined4 *)(iVar1 + 100) = 0xffffffff;
      uVar2 = usb_start_wait_urb(iVar1,param_6,param_5,param_4);
      return uVar2;
    }
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
