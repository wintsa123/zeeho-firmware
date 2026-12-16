// 功能：输出 /proc/net/netfilter/nfnetlink_log 的实例状态行：打印队列号、portid、队列长度、copy_mode、组号、最大消息长度与消息阈值等字段。
// 名称：seq_show
// 地址：0xc064c644
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_show(undefined4 param_1,int param_2)

{
  seq_printf(param_1,"%5u %6u %5u %1u %5u %6u %2u\n",*(undefined2 *)(param_2 + 0x4c),
             *(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0xc),
             *(undefined1 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),
             *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 8));
  return 0;
}
