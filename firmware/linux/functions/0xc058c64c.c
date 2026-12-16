// 功能：4 位寄存器加 12 位值写入编码：把 reg<<12 与 val 合成 16 位大端写入缓冲区。
// 名称：regmap_format_4_12_write
// 地址：0xc058c64c
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_format_4_12_write(int param_1,int param_2,uint param_3)

{
  **(ushort **)(param_1 + 0x20) =
       (ushort)((param_3 & 0xff) << 8) |
       ((ushort)(param_3 >> 8) | (ushort)((uint)(param_2 << 0xc) >> 8)) & 0xff;
  return;
}
