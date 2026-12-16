// 功能：禁用配件功能时打印禁用日志，置功能状态为禁用，调用 usb_ep_disable 停用 IN/OUT 端点并唤醒等待队列。
// 名称：acc_function_disable
// 地址：0xc05dbe14
// 组件：Linux
// 反编译器：Ghidra 12.2

void acc_function_disable(undefined4 *param_1)

{
  int *piVar1;

  piVar1 = (int *)param_1[0x1b];
  dev_printk(&DAT_c0753818,*piVar1 + 0x38,"acc_function_disable\n");
  *(byte *)(param_1 + 0x1e) = *(byte *)(param_1 + 0x1e) & 0xfc | 2;
  usb_ep_disable(param_1[0x1c]);
  usb_ep_disable(param_1[0x1d]);
  __wake_up(param_1 + 0x1a5,3,1,0);
  dev_printk(&DAT_c0753818,*piVar1 + 0x38,"%s disabled\n",*param_1);
  return;
}
