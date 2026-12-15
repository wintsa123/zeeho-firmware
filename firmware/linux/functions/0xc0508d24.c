// 功能：注册 ahash 算法：校验 blocksize/digestsize 上限，设置类型指针与 0xf flags 后调用 crypto_register_alg。
// 名称：crypto_register_ahash
// 地址：0xc0508d24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_register_ahash(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x40) < 0x201) && (*(int *)(param_1 + 0x44) - 1U < 0x200)) {
    *(undefined **)(param_1 + 0x128) = &DAT_c06dd788;
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0xf;
    uVar1 = crypto_register_alg(param_1 + 0x80);
    return uVar1;
  }
  return 0xffffffea;
}
