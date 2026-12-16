// 功能：将调用转交给 single_open。
// 名称：binder_state_open
// 地址：0xc060e154
// 组件：Linux
// 反编译器：Ghidra 12.2

void binder_state_open(int param_1,undefined4 param_2)

{
  single_open(param_2,0xc06110b1,*(undefined4 *)(param_1 + 0x120));
  return;
}
