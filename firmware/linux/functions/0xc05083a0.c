// 功能：计算 skcipher 算法扩展结构大小：三种模板类型返回 4，其余调用 crypto_alg_extsize。
// 名称：crypto_skcipher_extsize
// 地址：0xc05083a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_skcipher_extsize(int param_1)

{
  undefined4 uVar1;
  undefined *puVar2;

  puVar2 = *(undefined **)(param_1 + 0xa8);
  if (puVar2 == &DAT_c06dd6c8 || (puVar2 == &DAT_c06dd6f8 || puVar2 == &DAT_c06dd728)) {
    return 4;
  }
  uVar1 = crypto_alg_extsize();
  return uVar1;
}
