// 功能：对编号小于 5 的端口设置基址 +0x1c 的位 4，启动发送中断。
// 名称：sunplus_uart_ops_start_tx
// 地址：0xc0567094
// 组件：Linux
// 反编译器：Ghidra 12.2

void sunplus_uart_ops_start_tx(int param_1)

{
  if (*(uint *)(param_1 + 0xb4) < 5) {
    *(uint *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 0x1c) =
         *(uint *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 0x1c) | 0x10;
  }
  return;
}
