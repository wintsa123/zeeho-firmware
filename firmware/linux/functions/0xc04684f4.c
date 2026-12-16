// 功能：lowmem_reserve_ratio 的 sysctl 处理器：proc_dointvec_minmax 写入后调用 setup_per_zone_lowmem_reserve 更新低端内存保留。
// 名称：lowmem_reserve_ratio_sysctl_handler
// 地址：0xc04684f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lowmem_reserve_ratio_sysctl_handler(void)

{
  proc_dointvec_minmax();
  setup_per_zone_lowmem_reserve();
  return 0;
}
