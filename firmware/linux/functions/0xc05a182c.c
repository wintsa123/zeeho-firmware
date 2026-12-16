// 功能：将调用转交给 sd_suspend_common。
// 名称：sd_suspend_system
// 地址：0xc05a182c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_suspend_system(undefined4 param_1)

{
  sd_suspend_common(param_1,1);
  return;
}
