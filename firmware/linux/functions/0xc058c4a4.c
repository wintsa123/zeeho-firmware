// 功能：24 位寄存器值格式化：将 reg 左移 shift 后按大端写入 3 字节缓冲区。
// 名称：regmap_format_24
// 地址：0xc058c4a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_format_24(undefined1 *param_1,int param_2,uint param_3)

{
  param_2 = param_2 << (param_3 & 0xff);
  param_1[2] = (char)param_2;
  *param_1 = (char)((uint)param_2 >> 0x10);
  param_1[1] = (char)((uint)param_2 >> 8);
  return;
}
