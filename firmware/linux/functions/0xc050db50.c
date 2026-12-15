// 功能：将调用转交给 __des3_ede_setkey。
// 名称：des3_ede_setkey
// 地址：0xc050db50
// 组件：Linux
// 反编译器：Ghidra 12.2

void des3_ede_setkey(int param_1,undefined4 param_2,undefined4 param_3)

{
  __des3_ede_setkey(param_1 + 0x40,param_1,param_2,param_3);
  return;
}
