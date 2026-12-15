// 功能：将调用转交给 __wake_up_common。
// 名称：__wake_up_locked_key
// 地址：0xc0439fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __wake_up_locked_key(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __wake_up_common(param_1,param_2,1,0,param_3);
  return;
}
