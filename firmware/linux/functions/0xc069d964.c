// 功能：输出 /proc/net/if_inet6 中单个接口地址的一行记录，包含 IPv6 地址、前缀长度、范围、标志、设备名等字段。
// 名称：if6_seq_show
// 地址：0xc069d964
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 if6_seq_show(undefined4 param_1,int param_2)

{
  seq_printf(param_1,"%pi6 %02x %02x %02x %02x %8s\n",param_2,
             *(undefined4 *)(**(int **)(param_2 + 100) + 0xc0),*(undefined4 *)(param_2 + 0x10),
             *(undefined2 *)(param_2 + 0x2a),*(undefined1 *)(param_2 + 0x24),
             **(int **)(param_2 + 100));
  return 0;
}
