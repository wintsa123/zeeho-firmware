// 功能：处理 max_loop 启动参数：用 simple_strtol 解析参数并写入 max_loop 全局变量，返回 1 表示已处理。
// 名称：max_loop_setup
// 地址：0xc07ebf18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
max_loop_setup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_c0849830 = simple_strtol(param_1,0,0,param_4,param_4);
  return 1;
}
