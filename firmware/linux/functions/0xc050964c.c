// 功能：调用 akcipher 实例的自定义释放回调（相对 -0x80）释放实例结构。
// 名称：crypto_akcipher_free_instance
// 地址：0xc050964c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_akcipher_free_instance(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc0509654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + -0x80))(param_1 + -0x80);
  return;
}
