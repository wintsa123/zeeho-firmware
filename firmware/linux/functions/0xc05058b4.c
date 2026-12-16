// 功能：校验并获取指定类型的算法属性：调用 crypto_get_attr_type 取属性后检查其类型是否等于 param_2，不等返回 -EINVAL，属性缺失时传播错误返回。
// 名称：crypto_check_attr_type
// 地址：0xc05058b4
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort * crypto_check_attr_type(undefined4 *param_1,uint param_2)

{
  ushort *puVar1;

  puVar1 = (ushort *)*param_1;
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0xfffffffe;
  }
  if ((*puVar1 - 4 < 8) || (puVar1[1] != 2)) {
    return (ushort *)&DAT_ffffffea;
  }
  if ((ushort *)0xffffefff < puVar1 + 2 && puVar1 != (ushort *)0xffffeffc) {
    return puVar1 + 2;
  }
  if (((param_2 ^ *(uint *)(puVar1 + 2)) & *(uint *)(puVar1 + 4)) == 0) {
    puVar1 = (ushort *)0x0;
  }
  else {
    puVar1 = (ushort *)&DAT_ffffffea;
  }
  return puVar1;
}
