// 功能：校验属性格式后取出算法名，调用 crypto_find_alg 按名称和类型查找算法对象并返回结果。
// 名称：crypto_attr_alg2
// 地址：0xc05065cc
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort * crypto_attr_alg2(ushort *param_1)

{
  ushort *puVar1;

  if (param_1 == (ushort *)0x0) {
    return (ushort *)0xfffffffe;
  }
  if ((*param_1 - 4 < 0x40) || (param_1[1] != 1)) {
    puVar1 = (ushort *)&DAT_ffffffea;
  }
  else {
    puVar1 = param_1 + 2;
    *(undefined1 *)((int)param_1 + 0x43) = 0;
    if (puVar1 < (ushort *)0xfffff000 || param_1 == (ushort *)0xffffeffc) {
      puVar1 = (ushort *)crypto_find_alg();
      return puVar1;
    }
  }
  return puVar1;
}
