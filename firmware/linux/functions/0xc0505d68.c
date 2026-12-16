// 功能：从 crypto_spawn 实例取出底层算法并由 crypto_create_tfm 创建新的转换对象，创建失败时调用 crypto_mod_put 释放算法模块引用。
// 名称：crypto_spawn_tfm2
// 地址：0xc0505d68
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_spawn_tfm2(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = crypto_spawn_alg();
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  uVar2 = crypto_create_tfm(uVar1,*(undefined4 *)(param_1 + 0x10));
  if (0xfffff000 < uVar2) {
    crypto_mod_put(uVar1);
  }
  return uVar2;
}
