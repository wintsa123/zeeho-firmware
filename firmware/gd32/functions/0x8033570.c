// 功能：释放两个接收 FIFO 并依次取消三个发送邮箱中的待发送请求。
// 名称：FUN_08033570
// 地址：0x8033570
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08033570(int param_1)

{
  FUN_08011974(*(undefined4 *)(param_1 + 8),0);
  FUN_08011974(*(undefined4 *)(param_1 + 8),1);
  FUN_080118f2(*(undefined4 *)(param_1 + 8),0);
  FUN_080118f2(*(undefined4 *)(param_1 + 8),1);
  FUN_080118f2(*(undefined4 *)(param_1 + 8),2);
  return;
}
