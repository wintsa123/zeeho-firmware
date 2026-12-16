// 功能：读取算法属性列表中的下一项属性：检查属性类型字段（+2 应为 CRYPTO_ATTR_TYPE=2）和长度合法性，返回属性内容起始指针；为空返回 -ENOENT，格式错返回 -EINVAL。
// 名称：crypto_get_attr_type
// 地址：0xc05057e8
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort * crypto_get_attr_type(undefined4 *param_1)

{
  ushort *puVar1;

  puVar1 = (ushort *)*param_1;
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0xfffffffe;
  }
  if ((*puVar1 - 4 < 8) || (puVar1[1] != 2)) {
    return (ushort *)&DAT_ffffffea;
  }
  return puVar1 + 2;
}
