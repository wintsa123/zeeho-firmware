// 功能：将调用转交给 keyctl_reject_key。
// 名称：keyctl_negate_key
// 地址：0xc0501bcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void keyctl_negate_key(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  keyctl_reject_key(param_1,param_2,0x7e,param_3);
  return;
}
