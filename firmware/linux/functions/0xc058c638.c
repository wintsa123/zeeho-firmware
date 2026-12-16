// 功能：16 位值格式化：左移 shift 位后以大端字节序写入。
// 名称：regmap_format_16_be
// 地址：0xc058c638
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_format_16_be(ushort *param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = param_2 << (param_3 & 0xff);
  *param_1 = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
  return;
}
