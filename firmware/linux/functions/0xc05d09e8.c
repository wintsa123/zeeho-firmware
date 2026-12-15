// 功能：清理复合设备资源：遍历释放字符串/属性链表，取消并释放 ep0 请求及数据缓冲、OS 描述符请求，重置相关状态。
// 名称：composite_dev_cleanup
// 地址：0xc05d09e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void composite_dev_cleanup(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;

  piVar2 = (int *)param_1[0x10];
  piVar1 = (int *)*piVar2;
  while (piVar2 != param_1 + 0x10) {
    puVar3 = (undefined4 *)piVar2[1];
    piVar1[1] = (int)puVar3;
    *puVar3 = piVar1;
    *piVar2 = 0x100;
    piVar2[1] = 0x200;
    kfree();
    piVar2 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    if ((int)((uint)*(byte *)(param_1 + 0x17) << 0x1e) < 0) {
      usb_ep_dequeue(*(undefined4 *)(*param_1 + 0x18));
      puVar3 = (undefined4 *)param_1[2];
    }
    kfree(*puVar3);
    *(undefined4 *)param_1[2] = 0;
    usb_ep_free_request(*(undefined4 *)(*param_1 + 0x18),param_1[2]);
    param_1[2] = 0;
  }
  puVar3 = (undefined4 *)param_1[1];
  if (puVar3 != (undefined4 *)0x0) {
    if ((int)((uint)*(byte *)(param_1 + 0x17) << 0x1f) < 0) {
      usb_ep_dequeue(*(undefined4 *)(*param_1 + 0x18));
      puVar3 = (undefined4 *)param_1[1];
    }
    kfree(*puVar3);
    *(undefined4 *)param_1[1] = 0;
    usb_ep_free_request(*(undefined4 *)(*param_1 + 0x18),param_1[1]);
    param_1[1] = 0;
  }
  *(undefined1 *)(param_1 + 0x13) = 0;
  return;
}
