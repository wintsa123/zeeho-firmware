// 功能：功能未能确认；可见对 jent_entropy_init、crypto_register_rng 的调用。
// 名称：jent_mod_init
// 地址：0xc07e9170
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 jent_mod_init(void)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar2;

  uVar2 = jent_entropy_init();
  if ((int)uVar2 == 0) {
    uVar1 = crypto_register_rng(&DAT_c081c2c0,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,in_r3);
    return uVar1;
  }
  printk(&DAT_c075e7e0,(int)uVar2);
  return 0xfffffff2;
}
