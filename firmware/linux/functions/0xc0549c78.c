// 功能：dummy console 启动回调：直接返回驱动名称字符串 "dummy device"。
// 名称：dummycon_startup
// 地址：0xc0549c78
// 组件：Linux
// 反编译器：Ghidra 12.2

char * dummycon_startup(void)

{
  return "dummy device";
}
