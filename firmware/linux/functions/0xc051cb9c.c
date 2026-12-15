// 功能：sysfs 读取队列 poll 支持标志：把 QUEUE_FLAG_POLL 状态格式化为 0 或 1 加换行，返回 2 字节。
// 名称：queue_poll_show
// 地址：0xc051cb9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_poll_show(int param_1,char *param_2)

{
  sprintf(param_2,"%lu\n",(*(uint *)(param_1 + 0x204) & 0x7fffff) >> 0x16);
  return 2;
}
