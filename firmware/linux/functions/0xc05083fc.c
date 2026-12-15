// 功能：注册 skcipher 算法：校验 blocksize 与 ivsize 不超过 512，补全 ivsize 默认值，设置类型与 flags 后调用 crypto_register_alg。
// 名称：crypto_register_skcipher
// 地址：0xc05083fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_register_skcipher(int param_1)

{
  undefined4 uVar1;

  if ((0x200 < *(uint *)(param_1 + 0x1c)) || (0x200 < *(uint *)(param_1 + 0x20))) {
    return 0xffffffea;
  }
  if (*(uint *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x54);
  }
  *(undefined **)(param_1 + 0xe8) = &DAT_c06dd758;
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffff0 | 5;
  uVar1 = crypto_register_alg(param_1 + 0x40);
  return uVar1;
}
