// 功能：调用底层 AEAD 算法的 exit 回调（tfm 相对偏移 -0x2c）清理 AEAD 转换私有上下文。
// 名称：crypto_aead_exit_tfm
// 地址：0xc0506a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_aead_exit_tfm(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc0506a16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x20) + -0x2c))(param_1 + -0x40);
  return;
}
