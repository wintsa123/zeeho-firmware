// 功能：注册 xt_time 时间匹配模块并打印相关提示信息，注册前计算时区/日期相关默认参数。
// 名称：time_mt_init
// 地址：0xc07eeea0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void time_mt_init(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;

  iVar1 = _DAT_c083fe00;
  if (_DAT_c083fe00 < 0) {
    iVar1 = -_DAT_c083fe00;
    __aeabi_idivmod(iVar1,0x3c);
    uVar2 = __divsi3(iVar1,0x3c);
    printk(&DAT_c07864c8,uVar2,extraout_r1);
  }
  else {
    __aeabi_idivmod(_DAT_c083fe00,0x3c);
    uVar2 = __divsi3(iVar1,0x3c);
    printk(&DAT_c07864f4,uVar2,extraout_r1_00);
  }
  xt_register_match(&DAT_c0802384);
  return;
}
