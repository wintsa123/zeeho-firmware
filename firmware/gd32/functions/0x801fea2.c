// 功能：初始化定长元素环形队列，设置存储首尾地址、容量与步长，读写游标置于首地址并清空计数。
// 名称：FUN_0801fea2
// 地址：0x801fea2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801fea2(int *param_1,int param_2,int param_3,int param_4)

{
  param_1[5] = param_2;
  *param_1 = param_3;
  param_1[6] = param_4 * param_3 + param_2;
  param_1[3] = param_2;
  param_1[4] = param_2;
  param_1[2] = param_4;
  param_1[1] = 0;
  return;
}
