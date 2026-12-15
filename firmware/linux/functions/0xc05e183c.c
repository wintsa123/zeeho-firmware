// 功能：NCM 功能禁用：打印 ncm deactivated 日志；若 gether 端口已连接则置断开标志 +0x10c、清发送计数 +0xd0 并调用 gether_disconnect 断开网络链路；若通知端点已启用则 usb_ep_disable 并清端点 private_data 与请求计数；最后调用 iap_disc 清理 IAP 断开状态。
// 名称：ncm_disable
// 地址：0xc05e183c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ncm_disable(int param_1)

{
  dev_printk(&DAT_c0753818,**(int **)(*(int *)(param_1 + 0x18) + 0x1c) + 0x38,"ncm deactivated\n");
  if (**(int **)(param_1 + 0x70) != 0) {
    *(undefined1 *)(param_1 + 0x10c) = 1;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    gether_disconnect(param_1);
  }
  if (**(int **)(param_1 + 0xb0) != 0) {
    usb_ep_disable();
    **(undefined4 **)(param_1 + 0xb0) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x24) = 0;
  }
  iap_disc();
  return;
}
