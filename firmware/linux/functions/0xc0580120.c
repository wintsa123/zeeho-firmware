// 功能：将调用转交给 gckHARDWARE_SetPowerManagementState。
// 名称：_PowerTimerFunction
// 地址：0xc0580120
// 组件：Linux
// 反编译器：Ghidra 12.2

void _PowerTimerFunction(undefined4 param_1)

{
  gckHARDWARE_SetPowerManagementState(param_1,10);
  return;
}
