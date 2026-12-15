// 功能：将调用转交给 __local_bh_enable_ip。
// 名称：if6_seq_stop
// 地址：0xc069cf0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void if6_seq_stop(void)

{
  __local_bh_enable_ip(if6_seq_stop,0x200);
  return;
}
