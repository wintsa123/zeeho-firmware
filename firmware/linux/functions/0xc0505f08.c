// 功能：校验 crypto 属性：类型值需在 4 至 0x43 之间且长度字段为 1，随后在属性尾部补 NUL 并返回算法名字符串指针，非法返回负错误码。
// 名称：crypto_attr_alg_name
// 地址：0xc0505f08
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort * crypto_attr_alg_name(ushort *param_1)

{
  if (param_1 == (ushort *)0x0) {
    return (ushort *)0xfffffffe;
  }
  if ((*param_1 - 4 < 0x40) || (param_1[1] != 1)) {
    return (ushort *)&DAT_ffffffea;
  }
  *(undefined1 *)((int)param_1 + 0x43) = 0;
  return param_1 + 2;
}
