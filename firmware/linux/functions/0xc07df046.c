// 功能：解析启动参数 lpj：用 simple_strtoul 解析每 jiffies 的 BogoMIPS 循环数，保存到全局 _DAT_c0836034(loops_per_jiffy 预设值)，返回1。
// 名称：lpj_setup
// 地址：0xc07df046
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lpj_setup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_c0836034 = simple_strtoul(param_1,0,0,param_4,param_4);
  return 1;
}
