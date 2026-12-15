// 功能：32 位值格式化：左移 shift 位后以大端字节序写入缓冲区。
// 名称：regmap_format_32_be
// 地址：0xc058c620
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_format_32_be(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = param_2 << (param_3 & 0xff);
  *param_1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
  return;
}
