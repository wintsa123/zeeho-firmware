// 功能：设置 GPU 时钟/电源状态：注册 SPP 电源文件操作，依据状态调用 sp_power_cfg 并反注册。
// 名称：GPU_SetClock
// 地址：0xc056ffd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 GPU_SetClock(undefined4 param_1,undefined4 param_2,int param_3)

{
  Register_Sppsu_fops(&DAT_c08062a0);
  if ((param_3 == 1) || (param_3 == 0)) {
    sp_power_cfg(0xf,param_3);
  }
  UnRegister_Sppsu_fops(&DAT_c08062a0);
  return 0;
}
