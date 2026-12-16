// 功能：crypto_grab_spawn：按名称与前端类型 crypto_find_alg 查找算法，找到后调用 crypto_init_spawn 把 spawn 绑定到模板 instance（mask 取 instance 的 +0x10），最后 crypto_mod_put 释放查找引用。
// 名称：crypto_grab_spawn
// 地址：0xc0505cdc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_grab_spawn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = crypto_find_alg(param_2,*(undefined4 *)(param_1 + 0x10));
  uVar2 = uVar1;
  if (uVar1 < 0xfffff001) {
    uVar2 = crypto_init_spawn(param_1,uVar1,*(undefined4 *)(param_1 + 0xc),param_4);
    crypto_mod_put(uVar1);
  }
  return uVar2;
}
