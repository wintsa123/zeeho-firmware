// 功能：将调用转交给 do_mlock。
// 名称：sys_mlock
// 地址：0xc047d9a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_mlock(undefined4 param_1,undefined4 param_2)

{
  do_mlock(param_1,param_2,0x2000);
  return;
}
