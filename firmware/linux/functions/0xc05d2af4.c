// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：b_hnp_enable_show
// 地址：0xc05d2af4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 b_hnp_enable_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%d\n",(*(byte *)(*(int *)(param_1 + -4) + 0x180) & 0xf) >> 3);
  return 2;
}
