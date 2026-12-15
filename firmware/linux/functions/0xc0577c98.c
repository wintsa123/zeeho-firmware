// 功能：将调用转交给 gckEVENT_Submit。
// 名称：_SubmitTimerFunction
// 地址：0xc0577c98
// 组件：Linux
// 反编译器：Ghidra 12.2

void _SubmitTimerFunction(undefined4 param_1)

{
  gckEVENT_Submit(param_1,1,0);
  return;
}
