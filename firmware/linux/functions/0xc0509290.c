// 功能：在 /proc/crypto 输出 shash 的 type、blocksize、digestsize。
// 名称：crypto_shash_show
// 地址：0xc0509290
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_shash_show(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  seq_printf(param_1,"type         : shash\n");
  seq_printf(param_1,"blocksize    : %u\n",*(undefined4 *)(param_2 + 0x14));
  seq_printf(param_1,"digestsize   : %u\n",*(undefined4 *)(param_2 + -0x40),param_4);
  return;
}
