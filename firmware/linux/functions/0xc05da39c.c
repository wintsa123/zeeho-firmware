// 功能：重置所有端点的 maxpacket：遍历 gadget 端点链表调用端点驱动的 maxpacket 更新回调（ops+0x28），失败时 printk 报错。
// 名称：usb_ep_maxpacket_reset
// 地址：0xc05da39c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_ep_maxpacket_reset(int param_1)

{
  int iVar1;
  int *piVar2;

  for (piVar2 = *(int **)(param_1 + 0x1c); (int *)(param_1 + 0x1c) != piVar2;
      piVar2 = (int *)*piVar2) {
    iVar1 = (**(code **)(piVar2[-1] + 0x28))(piVar2 + -3);
    if (iVar1 != 0) {
      printk(&DAT_c0777b44);
    }
  }
  return;
}
