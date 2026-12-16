// 功能：注册 RNG 算法：校验 seedsize 不超过 0x200，设置 rng 类型指针与低 4 位 flags 后调用 crypto_register_alg 注册。
// 名称：crypto_register_rng
// 地址：0xc0510e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_register_rng(int param_1)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0xc) < 0x201) {
    *(undefined **)(param_1 + 0xe8) = &DAT_c06e34e4;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffff0 | 0xc;
    uVar1 = crypto_register_alg(param_1 + 0x40);
    return uVar1;
  }
  return 0xffffffea;
}
