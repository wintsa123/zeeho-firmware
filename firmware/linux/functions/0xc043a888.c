// 功能：输出单个 CPU 的 cpuacct 使用量：读取 cpuacct_cpuusage_read 后通过 seq_printf 输出 %llu 与换行。
// 名称：__cpuacct_percpu_seq_show
// 地址：0xc043a888
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043a89a) */

undefined4
__cpuacct_percpu_seq_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar1 = of_css(*(undefined4 *)(param_1 + 0x48));
  uVar2 = cpuacct_cpuusage_read_constprop_0(uVar1,param_2);
  seq_printf(param_1,"%llu ",(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_4);
  seq_printf(param_1,"\n");
  return 0;
}
