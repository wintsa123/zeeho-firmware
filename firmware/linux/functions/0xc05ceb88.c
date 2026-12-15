// 功能：构造完整 USB 配置描述符缓冲：复制配置头并追加各描述符，回写 wTotalLength、bDescriptorType=2 并置 bmAttributes 位。
// 名称：usb_gadget_config_buf
// 地址：0xc05ceb88
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_gadget_config_buf(undefined4 *param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_4 == 0 || param_3 < 9) {
    return -0x16;
  }
  uVar2 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar2;
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 2);
  iVar1 = usb_descriptor_fillbuf_part_0((undefined1 *)((int)param_2 + 9),param_3 - 9,param_4);
  if (-1 < iVar1) {
    iVar1 = iVar1 + 9;
    if (0xffff < iVar1) {
      return -0x16;
    }
    *(short *)((int)param_2 + 2) = (short)iVar1;
    *(undefined1 *)param_2 = 9;
    *(byte *)((int)param_2 + 7) = *(byte *)((int)param_2 + 7) | 0x80;
    *(undefined1 *)((int)param_2 + 1) = 2;
  }
  return iVar1;
}
