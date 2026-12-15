// 功能：将调用转交给 sys_mknodat。
// 名称：sys_mknod
// 地址：0xc049c7c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_mknod(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  sys_mknodat(0xffffff9c,param_1,param_2,param_3);
  return;
}
