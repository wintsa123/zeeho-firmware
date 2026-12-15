// 功能：判断是否为 selfpowered_show。
// 名称：is_selfpowered_show
// 地址：0xc05d2a88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 is_selfpowered_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%d\n",(*(byte *)(*(int *)(param_1 + -4) + 0x181) & 0x3f) >> 5);
  return 2;
}
