// 功能：初始化 geniv 包装：取默认 RNG 生成随机 IV/geniv 参数，再取得默认 null skcipher 供无加密算法使用，失败路径逐项回滚。
// 名称：aead_init_geniv
// 地址：0xc0506af8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint aead_init_geniv(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x60);
  uVar1 = crypto_get_default_rng();
  if (uVar1 == 0) {
    uVar1 = (**(code **)(*(int *)(_DAT_c0845f14 + 0x20) + -0x40))
                      (_DAT_c0845f14,0,0,param_1 + 0x88,
                       *(undefined4 *)(*(int *)(param_1 + 0x60) + -0x24));
    crypto_put_default_rng();
    if (uVar1 == 0) {
      uVar1 = crypto_get_default_null_skcipher();
      *(uint *)(param_1 + 0x84) = uVar1;
      if (uVar1 < 0xfffff001) {
        uVar1 = crypto_spawn_tfm2(iVar2 + 0x140);
        if (uVar1 < 0xfffff001) {
          *(uint *)(param_1 + 0x80) = uVar1;
          *(int *)(param_1 + 4) = *(int *)(uVar1 + 4) + 0x40;
          return 0;
        }
        crypto_put_default_null_skcipher();
      }
    }
  }
  return uVar1;
}
