// 功能：AES setkey：调用 crypto_aes_expand_key 扩展密钥，成功返回 0；失败则在 tfm flags 置 0x200000 错误位并返回 -EINVAL。
// 名称：crypto_aes_set_key
// 地址：0xc050df24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_aes_set_key(uint *param_1)

{
  int iVar1;

  iVar1 = crypto_aes_expand_key(param_1 + 0x10);
  if (iVar1 == 0) {
    return 0;
  }
  *param_1 = *param_1 | 0x200000;
  return 0xffffffea;
}
