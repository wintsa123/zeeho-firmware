// 功能：等待并取出一个已完成的 bsg 命令：关中断检查 done_list，为空时 prepare_to_wait/schedule 睡眠直到有命令或信号。
// 名称：bsg_get_done_cmd
// 地址：0xc0528e30
// 组件：Linux
// 反编译器：Ghidra 12.2

int * bsg_get_done_cmd(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_2c [24];

  while( true ) {
    disableIRQinterrupts();
    if (*(int *)(param_1 + 0x24) == 0) {
      enableIRQinterrupts();
      iVar3 = *(int *)(param_1 + 0x50);
    }
    else {
      piVar2 = *(int **)(param_1 + 0xc);
      iVar3 = *piVar2;
      piVar1 = (int *)piVar2[1];
      *(int **)(iVar3 + 4) = piVar1;
      *piVar1 = iVar3;
      *piVar2 = 0x100;
      piVar2[1] = 0x200;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      enableIRQinterrupts();
      if (piVar2 + -1 != (int *)0x0) {
        return piVar2 + -1;
      }
      iVar3 = *(int *)(param_1 + 0x50);
    }
    if (-1 < iVar3 << 0x1e) break;
    if (*(int *)(param_1 + 0x24) == 0) {
      init_wait_entry(auStack_2c);
      while (iVar3 = prepare_to_wait_event(param_1 + 0x28,auStack_2c,1),
            *(int *)(param_1 + 0x24) == 0) {
        if (iVar3 != 0) {
          return (int *)0xfffffe00;
        }
        schedule();
      }
      finish_wait(param_1 + 0x28,auStack_2c);
    }
  }
  return (int *)0xfffffff5;
}
