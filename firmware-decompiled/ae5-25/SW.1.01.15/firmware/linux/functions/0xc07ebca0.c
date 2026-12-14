// 功能：解析 mount= 启动参数：用 simple_strtoul 读取数值并写入全局挂载参数变量，返回 1。
// 名称：mount_param
// 地址：0xc07ebca0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mount_param(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_c0821ab8 = simple_strtoul(param_1,0,0,param_4,param_4);
  return 1;
}
