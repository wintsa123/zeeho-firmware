// 功能：sysfs debug_enable 写回调：将用户写入的十进制字符串用 simple_strtoul 解析后保存到全局调试开关，并返回写入长度。
// 名称：debug_enable_store
// 地址：0xc05e8e98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
debug_enable_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_c084aae4 = simple_strtoul(param_3,0,10);
  return param_4;
}
