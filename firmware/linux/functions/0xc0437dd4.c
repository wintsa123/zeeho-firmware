// 功能：将调用转交给 static_key_slow_dec。
// 名称：cfs_bandwidth_usage_dec
// 地址：0xc0437dd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cfs_bandwidth_usage_dec(void)

{
  static_key_slow_dec(0xc0839708);
  return;
}
