// 功能：生成接口 uevent 环境变量：INTERFACE=class/subclass/protocol 与含接口号的 MODALIAS，分配失败返回 -ENOMEM。
// 名称：usb_if_uevent
// 地址：0xc05c283c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_if_uevent(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1[-7];
  iVar3 = *param_1;
  iVar1 = add_uevent_var(param_2,"INTERFACE=%d/%d/%d",*(undefined1 *)(iVar2 + 5),
                         *(undefined1 *)(iVar2 + 6),*(undefined1 *)(iVar2 + 7));
  if ((iVar1 == 0) &&
     (iVar1 = add_uevent_var(param_2,
                             "MODALIAS=usb:v%04Xp%04Xd%04Xdc%02Xdsc%02Xdp%02Xic%02Xisc%02Xip%02Xin%02X"
                             ,*(undefined2 *)(iVar3 + 0x140),*(undefined2 *)(iVar3 + 0x142),
                             *(undefined2 *)(iVar3 + 0x144),*(undefined1 *)(iVar3 + 0x13c),
                             *(undefined1 *)(iVar3 + 0x13d),*(undefined1 *)(iVar3 + 0x13e),
                             *(undefined1 *)(iVar2 + 5),*(undefined1 *)(iVar2 + 6),
                             *(undefined1 *)(iVar2 + 7),*(undefined1 *)(iVar2 + 2)), iVar1 == 0)) {
    return 0;
  }
  return 0xfffffff4;
}
