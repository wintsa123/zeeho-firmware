// 功能：将调用转交给 sys_fchownat。
// 名称：sys_lchown
// 地址：0xc04914c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_lchown(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  sys_fchownat(0xffffff9c,param_1,param_2,param_3,0x100);
  return;
}
