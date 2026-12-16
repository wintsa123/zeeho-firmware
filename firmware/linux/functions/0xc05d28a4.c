// 功能：把端点请求排入队列：检查端点已使能且未挂起后调用端点驱动 queue 回调；未使能时打印一次警告并返回 -ESHUTDOWN。
// 名称：usb_ep_queue
// 地址：0xc05d28a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_ep_queue(int param_1)

{
  undefined4 uVar1;

  if ((*(char *)(param_1 + 0x19) != '\0') || (*(char *)(param_1 + 0x21) == '\0')) {
                    /* WARNING: Could not recover jumptable at 0xc05d28c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x10))();
    return uVar1;
  }
  if (DAT_c0834807 == '\0') {
    DAT_c0834807 = 1;
    warn_slowpath_null("drivers/usb/gadget/udc/core.c",0x112);
    return 0xffffff94;
  }
  return 0xffffff94;
}
