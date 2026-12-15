// 功能：注册 CUBIC TCP 拥塞控制算法：预先计算整数/定点常量后调用 tcp_register_congestion_control。
// 名称：cubictcp_register
// 地址：0xc07f17ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void cubictcp_register(void)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;

  DAT_c0802ef0 = __divsi3(0x1222,0x133,0xaaaacef0);
  DAT_c0802ee8 = 0x19a;
  __do_div64(0,0x100);
  DAT_c0802ee0 = extraout_r2;
  DAT_c0802ee4 = extraout_r3;
  tcp_register_congestion_control(&DAT_c0802e70);
  return;
}
