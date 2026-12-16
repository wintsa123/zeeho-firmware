// 功能：设置请求最大物理段数：参数为 0 时打印告警并按 1 处理，写入 queue limits 的 max_segments。
// 名称：blk_queue_max_segments
// 地址：0xc051dc44
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_max_segments(int param_1,int param_2)

{
  if (param_2 == 0) {
    printk(&DAT_c076089c,"blk_queue_max_segments",1);
    param_2 = 1;
  }
  *(short *)(param_1 + 0x338) = (short)param_2;
  return;
}
