// 功能：输出 /proc/net/netfilter/nfnetlink_queue 的实例状态行：按格式打印队列号、portid、总长度、队列长度、copy_mode、序号、队列计数、丢弃计数、hook 等字段。
// 名称：seq_show
// 地址：0xc064b4c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_show(undefined4 param_1,int param_2)

{
  seq_printf(param_1,"%5u %6u %5u %1u %5u %5u %5u %8u %2d\n",*(undefined2 *)(param_2 + 0x24),
             *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x2c),
             *(undefined1 *)(param_2 + 0x26),*(undefined4 *)(param_2 + 0x18),
             *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),
             *(undefined4 *)(param_2 + 0x30),1);
  return 0;
}
