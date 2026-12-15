// 功能：解析 skew_tick= 启动参数：读取偏移量并保存到全局 skew_tick 值，使各 CPU tick 错峰触发。
// 名称：skew_tick
// 地址：0xc07e427a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skew_tick(undefined4 param_1)

{
  undefined4 auStack_c [2];

  auStack_c[0] = param_1;
  get_option(auStack_c,0xc0840dc0);
  return 0;
}
