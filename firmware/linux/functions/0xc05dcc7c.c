// 功能：NCM 解绑：打印 ncm unbind 日志，清全局控制标志，usb_free_all_descriptors 释放描述符；若通知请求已提交则 usb_ep_dequeue 取消，kfree 通知缓冲、usb_ep_free_request 释放通知请求，清全局指针后 kfree NCM 设备结构。
// 名称：ncm_unbind
// 地址：0xc05dcc7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ncm_unbind(int param_1,int param_2)

{
  dev_printk(&DAT_c0753818,**(int **)(param_1 + 0x1c) + 0x38,"ncm unbind\n");
  DAT_c082a7d4 = 0;
  usb_free_all_descriptors(param_2);
  if (*(int *)(param_2 + 0xbc) != 0) {
    usb_ep_dequeue(*(undefined4 *)(param_2 + 0xb0),*(undefined4 *)(param_2 + 0xb4));
    *(undefined4 *)(param_2 + 0xbc) = 0;
  }
  kfree(**(undefined4 **)(param_2 + 0xb4));
  usb_ep_free_request(*(undefined4 *)(param_2 + 0xb0),*(undefined4 *)(param_2 + 0xb4));
  DAT_c082a7e0 = 0;
  _DAT_c084a7cc = 0;
  kfree(param_2);
  return;
}
