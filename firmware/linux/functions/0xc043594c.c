// 功能：返回系统 1/5/15 分钟平均负载数组 avenrun，数值以 LOAD_FRAC（2^11）定点表示，可直接供 loadavg 计算使用。
// 名称：get_avenrun
// 地址：0xc043594c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_avenrun(int *param_1,int param_2,uint param_3)

{
  *param_1 = _DAT_c08396e8 + param_2 << (param_3 & 0xff);
  param_1[1] = _DAT_c08396ec + param_2 << (param_3 & 0xff);
  param_1[2] = param_2 + _DAT_c08396f0 << (param_3 & 0xff);
  return;
}
