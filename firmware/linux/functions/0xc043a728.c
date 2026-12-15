// 功能：输出 cpuacct 的全部 CPU 使用量到 seq_file：遍历 percpu cpuusage 并逐项 seq_printf/seq_puts 输出。
// 名称：cpuacct_all_seq_show
// 地址：0xc043a728
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043a784) */

undefined4 cpuacct_all_seq_show(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = of_css(*(undefined4 *)(param_1 + 0x48));
  seq_puts(param_1,"cpu");
  seq_printf(param_1," %s",&DAT_c0748128);
  seq_printf(param_1," %s","system");
  seq_puts(param_1,"\n");
  puVar2 = *(undefined4 **)(iVar1 + 0x68);
  seq_printf(param_1,"%d",0);
  disableIRQinterrupts();
  seq_printf(param_1," %llu",*puVar2,puVar2[1]);
  enableIRQinterrupts();
  disableIRQinterrupts();
  seq_printf(param_1," %llu",puVar2[2],puVar2[3]);
  enableIRQinterrupts();
  seq_puts(param_1,"\n");
  return 0;
}
