// 功能：将调用转交给 static_key_slow_inc。
// 名称：cfs_bandwidth_usage_inc
// 地址：0xc0437dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void cfs_bandwidth_usage_inc(void)

{
  static_key_slow_inc(0xc0839708);
  return;
}
