// 功能：显示 state_filter。
// 名称：show_state_filter
// 地址：0xc0460d38
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_state_filter(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;

  printk(&DAT_c074e7fc);
  puVar1 = &DAT_c0803d70;
  while( true ) {
    iVar2 = puVar1[0x5c];
    puVar1 = (undefined4 *)(iVar2 + -0x170);
    if (puVar1 == &DAT_c0803d70) break;
    piVar3 = *(int **)(*(int *)(iVar2 + 0x1c8) + 0xc);
    while( true ) {
      if (piVar3 == (int *)(*(int *)(iVar2 + 0x1c8) + 0xc)) break;
      if ((param_1 == 0) || ((piVar3[-0x92] & param_1) != 0)) {
        sched_show_task(piVar3 + -0x92);
      }
      piVar3 = (int *)*piVar3;
    }
  }
  return;
}
