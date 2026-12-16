// 功能：在 /proc/crypto 中输出 rng 算法信息：类型为 rng，并打印 seedsize 字段。
// 名称：crypto_rng_show
// 地址：0xc0510d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_rng_show(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  seq_printf(param_1,"type         : rng\n");
  seq_printf(param_1,"seedsize     : %u\n",*(undefined4 *)(param_2 + -0x34),param_4);
  return;
}
