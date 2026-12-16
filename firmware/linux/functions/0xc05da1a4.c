// 功能：NCM 发送 tasklet：当未被停用且发送请求非空时置 busy 标志，调用 net_device 的 netif_* 通知/启动队列发送，随后清 busy。
// 名称：ncm_tx_tasklet
// 地址：0xc05da1a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ncm_tx_tasklet(int param_1)

{
  if ((*(char *)(param_1 + 0x10c) == '\0') && (*(int *)(param_1 + 0xd4) != 0)) {
    *(undefined1 *)(param_1 + 0xde) = 1;
    (**(code **)(*(int *)(*(int *)(param_1 + 0xd0) + 0x130) + 0x10))(0);
    *(undefined1 *)(param_1 + 0xde) = 0;
  }
  return;
}
