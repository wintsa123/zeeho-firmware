// 功能：复位 NTP 状态：清零频率和 PPS 偏移、设置默认最大/估计误差与状态位，更新频率相关缓存并把闰秒状态恢复为未定。
// 名称：ntp_clear
// 地址：0xc044b458
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ntp_clear(void)

{
  _DAT_c0840c70 = 0;
  DAT_c081675c = DAT_c081675c | 0x40;
  DAT_c0816790 = 16000000;
  DAT_c0816794 = 16000000;
  ntp_update_frequency();
  DAT_c0816798 = 0xffffffff;
  DAT_c081679c = 0x7fffffff;
  _DAT_c0840c60 = _DAT_c0840c68;
  _DAT_c0840c64 = _DAT_c0840c6c;
  _DAT_c0840c78 = 0;
  _DAT_c0840c7c = 0;
  return;
}
