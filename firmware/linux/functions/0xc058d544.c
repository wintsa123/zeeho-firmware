// 功能：按 field id 读取 regmap_fields 中的字段值，越界返回 -EINVAL。
// 名称：regmap_fields_read
// 地址：0xc058d544
// 组件：Linux
// 反编译器：Ghidra 12.2

int regmap_fields_read(undefined4 *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uStack_14;

  if ((uint)param_1[4] <= param_2) {
    return -0x16;
  }
  iVar1 = regmap_read(*param_1,param_1[5] * param_2 + param_1[3],&uStack_14);
  if (iVar1 == 0) {
    *param_3 = (param_1[1] & uStack_14) >> (param_1[2] & 0xff);
  }
  return iVar1;
}
