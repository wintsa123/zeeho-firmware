// 功能：初始化伪随机数生成器的全局状态：调用 read_current_timer 读取计时值作为初始种子并调用 prandom_warmup 预热随机池。
// 名称：prandom_init
// 地址：0xc07e99a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 prandom_init(void)

{
  int iVar1;
  uint uStack_c;

  iVar1 = read_current_timer(&uStack_c);
  if (iVar1 != 0) {
    uStack_c = 0;
  }
  DAT_c081d0f4 = (uStack_c ^ 0xffff8ad0) * 0x10dcd;
  if (DAT_c081d0f4 < 2) {
    DAT_c081d0f4 = DAT_c081d0f4 + 2;
  }
  DAT_c081d0f8 = DAT_c081d0f4 * 0x10dcd;
  if (DAT_c081d0f8 < 8) {
    DAT_c081d0f8 = DAT_c081d0f8 + 8;
  }
  DAT_c081d0fc = DAT_c081d0f8 * 0x10dcd;
  if (DAT_c081d0fc < 0x10) {
    DAT_c081d0fc = DAT_c081d0fc + 0x10;
  }
  DAT_c081d100 = DAT_c081d0fc * 0x10dcd;
  if (DAT_c081d100 < 0x80) {
    DAT_c081d100 = DAT_c081d100 + 0x80;
  }
  prandom_warmup(&DAT_c081d0f4);
  return 0;
}
