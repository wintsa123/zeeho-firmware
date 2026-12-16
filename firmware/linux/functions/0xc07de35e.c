// 功能：解析启动参数 quiet：把控制台日志级别全局变量 DAT_c080a5e8 设为 4(仅输出 KERN_ERR 及以上)，返回0。
// 名称：quiet_kernel
// 地址：0xc07de35e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 quiet_kernel(void)

{
  DAT_c080a5e8 = 4;
  return 0;
}
