// 功能：比较 serial_struct 与 uart_port 的类型/基址等字段，判断是否匹配目标串口。
// 名称：serial_match_port
// 地址：0xc0564040
// 组件：Linux
// 反编译器：Ghidra 12.2

bool serial_match_port(int param_1,int *param_2)

{
  return (*(uint *)(*(int *)(param_2[1] + 0x20) + 0x20) |
         *(int *)(*(int *)(param_2[1] + 0x20) + 0x1c) << 0x14) + *(int *)(*param_2 + 0xb4) ==
         *(int *)(param_1 + 0x100);
}
