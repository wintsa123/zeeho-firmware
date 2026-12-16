// 功能：读取 regmap_field 对应寄存器并提取字段位值。
// 名称：regmap_field_read
// 地址：0xc058d520
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_field_read(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint auStack_14 [2];

  iVar1 = regmap_read(*param_1,param_1[3],auStack_14);
  if (iVar1 == 0) {
    *param_2 = (param_1[1] & auStack_14[0]) >> (param_1[2] & 0xff);
  }
  return;
}
