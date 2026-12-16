// 功能：2 位寄存器加 6 位值的写入格式编码：将 reg 左移 6 位与 val 合并为单字节写入 map->format.buf。
// 名称：regmap_format_2_6_write
// 地址：0xc058c474
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_format_2_6_write(int param_1,char param_2,byte param_3)

{
  **(byte **)(param_1 + 0x20) = param_3 | param_2 << 6;
  return;
}
