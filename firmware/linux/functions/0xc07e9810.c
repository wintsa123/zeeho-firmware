// 功能：注册 current_timer_delay。
// 名称：register_current_timer_delay
// 地址：0xc07e9810
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_current_timer_delay(int param_1)

{
  uint uVar1;
  bool bVar2;
  uint uStack_28;
  uint auStack_24 [2];

  clocks_calc_mult_shift(&uStack_28,auStack_24,*(undefined4 *)(param_1 + 4),1000000000,0xe10);
  uVar1 = uStack_28 >> (auStack_24[0] & 0xff);
  if (1000 < uVar1) {
    printk(&DAT_c0761554,param_1,uVar1,0);
    return;
  }
  if (DAT_c08480ac == '\0') {
    if ((_DAT_c08480b0 | _DAT_c08480b4) != 0) {
      bVar2 = _DAT_c08480b4 == 0;
      if (_DAT_c08480b4 == 0) {
        bVar2 = _DAT_c08480b0 <= uVar1;
      }
      if (bVar2) goto LAB_c07e98da;
    }
    printk(&DAT_c07615a0,_DAT_c08480b0 | _DAT_c08480b4,uVar1,0);
    DAT_c078d1b0 = 0xc052cd99;
    DAT_c078d1bc = *(uint *)(param_1 + 4) / 100;
    _DAT_c08480b4 = 0;
    DAT_c078d1b4 = 0xc052cdcd;
    DAT_c078d1b8 = 0xc052cde5;
    _DAT_c083603c = DAT_c078d1bc;
    _DAT_c08480a8 = param_1;
    _DAT_c08480b0 = uVar1;
  }
  else {
LAB_c07e98da:
    printk(&DAT_c07615dc);
  }
  return;
}
