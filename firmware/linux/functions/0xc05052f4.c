// 功能：退出加密 TFM 的算法操作包装：若算法提供自定义 exit 回调（+0xa8 非空）则调用它；否则按算法类型（cipher/compress）调用 crypto_exit_cipher_ops 或 crypto_exit_compress_ops。
// 名称：crypto_exit_ops
// 地址：0xc05052f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_exit_ops(int param_1)

{
  code *pcVar1;
  uint uVar2;

  if (*(int *)(*(int *)(param_1 + 0x20) + 0xa8) != 0) {
    if (*(code **)(param_1 + 0x1c) == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0xc0505300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x1c))();
    return;
  }
  uVar2 = *(uint *)(*(int *)(param_1 + 0x20) + 0x10) & 0xf;
  if (uVar2 == 1) {
    crypto_exit_cipher_ops();
    return;
  }
  if (uVar2 != 2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc050531a);
    (*pcVar1)();
  }
  crypto_exit_compress_ops();
  return;
}
