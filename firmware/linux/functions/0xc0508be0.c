// 功能：在 /proc/crypto 输出 ahash 的 type、async、blocksize、digestsize。
// 名称：crypto_ahash_show
// 地址：0xc0508be0
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_ahash_show(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;

  seq_printf(param_1,"type         : ahash\n");
  puVar1 = &DAT_c0759074;
  if ((*(uint *)(param_2 + 0x10) & 0x80) == 0) {
    puVar1 = &DAT_c075223c;
  }
  seq_printf(param_1,"async        : %s\n",puVar1);
  seq_printf(param_1,"blocksize    : %u\n",*(undefined4 *)(param_2 + 0x14));
  seq_printf(param_1,"digestsize   : %u\n",*(undefined4 *)(param_2 + -0x40),param_4);
  return;
}
