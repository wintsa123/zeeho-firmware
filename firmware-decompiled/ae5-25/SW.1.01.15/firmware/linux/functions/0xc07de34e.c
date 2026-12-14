// 功能：解析启动参数 debug：把控制台日志级别全局变量 DAT_c080a5e8 设为 10(输出所有 KERN_DEBUG 及以上级别)，返回0。
// 名称：debug_kernel
// 地址：0xc07de34e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debug_kernel(void)

{
  DAT_c080a5e8 = 10;
  return 0;
}
