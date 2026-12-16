// 功能：将调用转交给 scnprintf。
// 名称：per_cpu_show
// 地址：0xc042b61c
// 组件：Linux
// 反编译器：Ghidra 12.2

void per_cpu_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  scnprintf(param_3,0x1000,&DAT_c0754b44,((*(uint *)(*(int *)(param_1 + -8) + 0x80) ^ 2) & 3) >> 1);
  return;
}
