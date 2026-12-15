// 功能：初始化 akcipher tfm：若算法有 exit 回调则设置对应清理函数，并调用底层 init 回调。
// 名称：crypto_akcipher_init_tfm
// 地址：0xc050962c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_akcipher_init_tfm(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (*(int *)(*(int *)(param_1 + 0x20) + -0x20) != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0xc0509625;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x20) + -0x24);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc0509644. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
