// 功能：计算 ahash 扩展大小：shash 类型使用 crypto_alg_extsize，其余返回 4。
// 名称：crypto_ahash_extsize
// 地址：0xc0508cec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_ahash_extsize(int param_1)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0xa8) == &DAT_c06dd788) {
    uVar1 = crypto_alg_extsize();
    return uVar1;
  }
  return 4;
}
