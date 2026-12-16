// 功能：显示 sg_tablesize。
// 名称：show_sg_tablesize
// 地址：0xc059d134
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_sg_tablesize(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%hu\n",*(ushort *)(param_1 + -0x196));
  return;
}
