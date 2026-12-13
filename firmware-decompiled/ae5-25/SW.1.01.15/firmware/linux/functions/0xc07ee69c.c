// 功能：初始化 u32。
// 名称：init_u32
// 地址：0xc07ee69c
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_u32(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  printk(&DAT_c0785950);
  printk(&DAT_c0785964);
  register_tcf_proto_ops(&DAT_c0801924,extraout_r1,extraout_r2,in_r3);
  return;
}
