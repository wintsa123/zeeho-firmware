// 功能：取消整个 SG 传输：设置 -EINPROGRESS 错误标记，逆序对每个 URB 调用 usb_block_urb 与 usb_unlink_urb。
// 名称：usb_sg_cancel
// 地址：0xc05c21d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_sg_cancel(int *param_1,char *param_2)

{
  uint uVar1;
  char *extraout_r1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;

  disableIRQinterrupts();
  if (*param_1 != 0) {
    return;
  }
  *param_1 = -0x68;
  iVar2 = param_1[4] + -1;
  if (-1 < iVar2) {
    do {
      while( true ) {
        usb_block_urb(*(undefined4 *)(param_1[5] + iVar2 * 4),param_2);
        iVar3 = iVar2 + -1;
        uVar5 = usb_unlink_urb(*(undefined4 *)(param_1[5] + iVar2 * 4));
        param_2 = (char *)((ulonglong)uVar5 >> 0x20);
        uVar1 = (int)uVar5 + 0x2b;
        if ((int)uVar5 != -0x73) break;
LAB_c05c2210:
        iVar2 = iVar3;
        if (iVar3 == -1) {
          return;
        }
      }
      param_2 = "%s, unlink --> %d\n";
      if ((0x1b < uVar1) || ((0x9000001U >> (uVar1 & 0xff) & 1) == 0)) {
        dev_warn(param_1[2] + 0x70,"%s, unlink --> %d\n","usb_sg_cancel");
        param_2 = extraout_r1;
        goto LAB_c05c2210;
      }
      bVar4 = iVar2 != 0;
      iVar2 = iVar3;
    } while (bVar4);
  }
  return;
}
