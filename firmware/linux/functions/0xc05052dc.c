// 功能：检查指定名称与类型/掩码的加密算法是否存在：调用 crypto_alg_mod_lookup，找到则 crypto_mod_put 后返回 1，错误则返回 0。
// 名称：crypto_has_alg
// 地址：0xc05052dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_has_alg(void)

{
  uint uVar1;

  uVar1 = crypto_alg_mod_lookup();
  if (uVar1 < 0xfffff001) {
    crypto_mod_put();
    return 1;
  }
  return 0;
}
