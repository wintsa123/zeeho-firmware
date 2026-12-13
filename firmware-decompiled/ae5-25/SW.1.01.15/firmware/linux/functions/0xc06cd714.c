// 功能：将调用转交给 wait_for_common。
// 名称：wait_for_completion_interruptible_timeout
// 地址：0xc06cd714
// 组件：Linux
// 反编译器：Ghidra 12.2

void wait_for_completion_interruptible_timeout(undefined4 param_1,undefined4 param_2)

{
  wait_for_common(param_1,param_2,1);
  return;
}
