// 功能：Android 配置禁用：配置禁用计数 +0x18 递增，若原计数为 0 则置 gadget 状态标志、usb_gadget_disconnect 断开 gadget、usb_ep_dequeue 取消端点请求并 usb_remove_config 移除 android 配置。
// 名称：android_disable
// 地址：0xc05df048
// 组件：Linux
// 反编译器：Ghidra 12.2

void android_disable(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(param_1 + 0x18);
  piVar2 = *(int **)(param_1 + 0xc);
  *(int *)(param_1 + 0x18) = iVar1 + 1;
  if (iVar1 == 0) {
    *(undefined1 *)(piVar2 + 0x13) = DAT_c084a9f8;
    usb_gadget_disconnect(*piVar2);
    usb_ep_dequeue(*(undefined4 *)(*piVar2 + 0x18),piVar2[1]);
    usb_remove_config(piVar2,&DAT_c082acbc);
    return;
  }
  return;
}
