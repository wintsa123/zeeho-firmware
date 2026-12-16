// 功能：显示 use_blk_mq。
// 名称：show_use_blk_mq
// 地址：0xc059d1ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_use_blk_mq(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%d\n",(*(byte *)(param_1 + -0x17f) & 7) >> 2);
  return 2;
}
