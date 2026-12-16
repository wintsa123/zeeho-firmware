// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：device_show_bool
// 地址：0xc0582cbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 device_show_bool(undefined4 param_1,int param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%d\n",(uint)**(byte **)(param_2 + 0x10));
  return 2;
}
