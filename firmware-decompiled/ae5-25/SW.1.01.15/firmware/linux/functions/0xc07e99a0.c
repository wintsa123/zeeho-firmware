// 功能：功能未能确认；可见对 read_current_timer、prandom_warmup 的调用。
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
