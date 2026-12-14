// 功能：解析 print-fatal-signals= 启动参数，用 get_option 把布尔值存入全局 print_fatal_signals 开关。
// 名称：setup_print_fatal_signals
// 地址：0xc07e2960
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 setup_print_fatal_signals(undefined4 param_1)

{
  undefined4 auStack_c [2];

  auStack_c[0] = param_1;
  get_option(auStack_c,&DAT_c0800838);
  return 1;
}
