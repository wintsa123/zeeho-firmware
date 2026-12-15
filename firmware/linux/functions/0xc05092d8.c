// 功能：注册 shash 算法：先调用 shash_prepare_alg 校验并填充参数，成功后通过 crypto_register_alg 注册。
// 名称：crypto_register_shash
// 地址：0xc05092d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_register_shash(int param_1)

{
  int iVar1;

  iVar1 = shash_prepare_alg();
  if (iVar1 == 0) {
    crypto_register_alg(param_1 + 0x80);
    return;
  }
  return;
}
