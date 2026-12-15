// 功能：GPU 链接队列接口按起始游标和索引对 64 取模，计算每项 20 字节的记录地址。
// 名称：gckLINKQUEUE_GetData
// 地址：0xc057157c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckLINKQUEUE_GetData(int param_1,int param_2,int *param_3)

{
  *param_3 = (param_2 + *(int *)(param_1 + 0x504) & 0x3fU) * 0x14 + param_1;
  return;
}
