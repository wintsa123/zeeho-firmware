// 功能：dirty_writeback_centisecs 的 sysctl 处理器，直接调用 proc_dointvec 写入回写线程轮询周期。
// 名称：dirty_writeback_centisecs_handler
// 地址：0xc046a52c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dirty_writeback_centisecs_handler(void)

{
  proc_dointvec();
  return 0;
}
