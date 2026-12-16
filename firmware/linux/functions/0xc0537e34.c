// 功能：初始化 scatterlist 链：标记结束项并清零其他项
// 名称：sg_init_table
// 地址：0xc0537e34
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_init_table(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  param_2 = param_2 * 0x10;
  if (param_2 != 0) {
    __memzero(param_1,param_2,param_3,param_4,param_4);
  }
  *(uint *)(param_1 + param_2 + -0x10) = *(uint *)(param_1 + param_2 + -0x10) & 0xfffffffe | 2;
  return;
}
