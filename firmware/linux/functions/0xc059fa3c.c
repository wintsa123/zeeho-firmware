// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：thin_provisioning_show
// 地址：0xc059fa3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 thin_provisioning_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%u\n",(*(byte *)(param_1 + 0x174) & 0x7f) >> 6);
  return 2;
}
