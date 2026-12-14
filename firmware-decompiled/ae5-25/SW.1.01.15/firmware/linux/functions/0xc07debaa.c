// 功能：解析启动参数 rootdelay：用 simple_strtoul 把参数解析为以秒为单位的根等待延迟，存入全局变量 DAT_c07f6064，返回1。
// 名称：root_delay_setup
// 地址：0xc07debaa
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
root_delay_setup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_c07f6064 = simple_strtoul(param_1,0,0,param_4,param_4);
  return 1;
}
