// 功能：解析 high-res-timers= 启动参数：用 kstrtobool 解析布尔值并保存到高精度定时器全局开关。
// 名称：setup_hrtimer_hres
// 地址：0xc07e38e4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool setup_hrtimer_hres(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kstrtobool(param_1,&DAT_c080089c,param_3,param_4,param_4);
  return iVar1 == 0;
}
