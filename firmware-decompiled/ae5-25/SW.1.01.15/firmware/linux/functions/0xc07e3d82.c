// 功能：初始化 NTP 校正状态：设置基准 tick 为 16 毫秒并重置偏移/漂移累计量，调用 ntp_update_frequency 计算时钟频率修正。
// 名称：ntp_init
// 地址：0xc07e3d82
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ntp_init(void)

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
