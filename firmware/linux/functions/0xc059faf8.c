// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：cache_type_show
// 地址：0xc059faf8
// 组件：Linux
// 反编译器：Ghidra 12.2

void cache_type_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x28,"%s\n",
           *(char **)(&DAT_c06ef388 +
                     (((*(byte *)(param_1 + 0x174) & 7) >> 2) * 2 -
                     ((int)((uint)*(byte *)(param_1 + 0x174) << 0x1c) >> 0x1f)) * 4));
  return;
}
