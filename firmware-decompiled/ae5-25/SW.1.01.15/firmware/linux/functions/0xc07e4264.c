// 功能：功能未能确认；可见对 kstrtobool 的调用。
// 名称：setup_tick_nohz
// 地址：0xc07e4264
// 组件：Linux
// 反编译器：Ghidra 12.2

bool setup_tick_nohz(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kstrtobool(param_1,&DAT_c08008b4,param_3,param_4,param_4);
  return iVar1 == 0;
}
