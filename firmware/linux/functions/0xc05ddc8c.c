// 功能：HID 端点禁用：usb_ep_disable 禁用 IN 端点并清端点 driver_data，queue_work_on 调度 HID 工作队列任务；关中断遍历 hidg 未完成请求链表，逐个摘链、kfree 数据缓冲并 usb_ep_free_request 释放请求，最后打印释放数量。
// 名称：hidg_disable
// 地址：0xc05ddc8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hidg_disable(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  usb_ep_disable(*(undefined4 *)(param_1 + -0x10));
  **(undefined4 **)(param_1 + -0x10) = 0;
  queue_work_on(1,*(undefined4 *)(param_1 + 0x7c),param_1 + 0x6c);
  disableIRQinterrupts();
  iVar4 = 0;
  iVar2 = *(int *)(param_1 + -8);
  while (param_1 + -8 != iVar2) {
    piVar3 = *(int **)(param_1 + -8);
    iVar4 = iVar4 + 1;
    piVar1 = (int *)piVar3[1];
    iVar2 = *piVar3;
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    *piVar3 = 0x100;
    piVar3[1] = 0x200;
    kfree(piVar3[-9]);
    usb_ep_free_request(*(undefined4 *)(param_1 + -0x10),piVar3 + -9);
    iVar2 = *(int *)(param_1 + -8);
  }
  printk(&DAT_c0778c10,"hidg_disable",iVar4);
  return;
}
