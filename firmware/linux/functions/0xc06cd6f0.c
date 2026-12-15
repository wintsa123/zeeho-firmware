// 功能：将调用转交给 wait_for_common。
// 名称：wait_for_completion
// 地址：0xc06cd6f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void wait_for_completion(undefined4 param_1)

{
  wait_for_common(param_1,0x7fffffff,2);
  return;
}
