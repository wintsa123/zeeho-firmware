// 功能：清除算法 DEAD 标志位，校验算法参数后在写锁下注册，成功后调用 crypto_wait_for_test 等待算法探测完成并返回 0。
// 名称：crypto_register_alg
// 地址：0xc050650c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_register_alg(int param_1)

{
  uint uVar1;

  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffffdf;
  uVar1 = crypto_check_alg();
  if (uVar1 == 0) {
    down_write(&DAT_c081ad88);
    uVar1 = __crypto_register_alg(param_1);
    up_write(&DAT_c081ad88);
    if (uVar1 < 0xfffff001) {
      crypto_wait_for_test(uVar1);
      return 0;
    }
  }
  return uVar1;
}
