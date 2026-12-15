// 功能：调用底层 kpp 算法的 exit 回调（相对偏移 -0x2c）清理 tfm 上下文。
// 名称：crypto_kpp_exit_tfm
// 地址：0xc0509708
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_kpp_exit_tfm(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc050970e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x20) + -0x2c))();
  return;
}
