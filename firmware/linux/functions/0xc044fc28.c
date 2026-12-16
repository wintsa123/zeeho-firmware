// 功能：输出 nohz 睡眠时间直方图：按 2 的幂次划分时间段，逐桶打印对应计数值。
// 名称：tk_debug_show_sleep_time
// 地址：0xc044fc28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tk_debug_show_sleep_time(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  piVar3 = (int *)&DAT_c0840dc4;
  seq_puts(param_1,"      time (secs)        count\n");
  seq_puts(param_1,"------------------------------\n");
  uVar2 = 0;
  do {
    piVar3 = piVar3 + 1;
    iVar1 = 1 << (uVar2 - 1 & 0xff);
    if (*piVar3 != 0) {
      if (uVar2 == 0) {
        iVar1 = 0;
      }
      seq_printf(param_1,"%10u - %-10u %4u\n",iVar1,1 << (uVar2 & 0xff),*piVar3);
    }
    uVar2 = uVar2 + 1;
  } while (piVar3 != (int *)&DAT_c0840e44);
  return 0;
}
