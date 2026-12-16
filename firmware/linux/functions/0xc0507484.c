// 功能：在 /proc/crypto 输出 ablkcipher 算法属性：类型、async 标志、blocksize、ivsize、min/max keysize。
// 名称：crypto_ablkcipher_show
// 地址：0xc0507484
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_ablkcipher_show(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  char *pcVar2;

  seq_printf(param_1,"type         : ablkcipher\n");
  puVar1 = &DAT_c0759074;
  if ((*(uint *)(param_2 + 0x10) & 0x80) == 0) {
    puVar1 = &DAT_c075223c;
  }
  seq_printf(param_1,"async        : %s\n",puVar1);
  seq_printf(param_1,"blocksize    : %u\n",*(undefined4 *)(param_2 + 0x14));
  seq_printf(param_1,"min keysize  : %u\n",*(undefined4 *)(param_2 + 0xc4));
  seq_printf(param_1,"max keysize  : %u\n",*(undefined4 *)(param_2 + 200));
  seq_printf(param_1,"ivsize       : %u\n",*(undefined4 *)(param_2 + 0xcc));
  pcVar2 = *(char **)(param_2 + 0xc0);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "<default>";
  }
  seq_printf(param_1,"geniv        : %s\n",pcVar2,param_4);
  return;
}
