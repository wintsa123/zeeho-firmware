// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：authorized_default_show
// 地址：0xc05bef78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 authorized_default_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%u\n",(*(uint *)(*(int *)(param_1 + -0x3c) + 0xa8) & 0x1ff) >> 8);
  return 2;
}
