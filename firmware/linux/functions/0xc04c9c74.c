// 功能：显示 softirqs。
// 名称：show_softirqs
// 地址：0xc04c9c74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
show_softirqs(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **ppuVar2;
  undefined **ppuVar1;
  undefined4 *puVar3;

  seq_puts(param_1,&DAT_c0757cd4,param_3,param_4,param_4);
  seq_printf(param_1,"CPU%-8d",0);
  seq_putc(param_1,10);
  puVar3 = &DAT_c0809d78;
  ppuVar1 = (undefined **)&DAT_c06cff3c;
  do {
    ppuVar2 = ppuVar1 + 1;
    seq_printf(param_1,"%12s:",*ppuVar1);
    puVar3 = puVar3 + 1;
    seq_printf(param_1," %10u",*puVar3);
    seq_putc(param_1,10);
    ppuVar1 = ppuVar2;
  } while (ppuVar2 != &PTR_r_start_1_c06cff64);
  return 0;
}
