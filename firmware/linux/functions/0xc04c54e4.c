// 功能：proc_pid_limits：输出 /proc/pid/limits；__lock_task_sighand 锁住 sighand 后拷贝 signal->rlim 的 16 组限制（0x80 字节），按名称/单位表 seq_printf 打印每项的软限制、硬限制与单位，无限值显示 unlimited。
// 名称：proc_pid_limits
// 地址：0xc04c54e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_pid_limits(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 auStack_ac [4];
  int aiStack_a8 [32];
  int iStack_28;

  iVar1 = __lock_task_sighand(param_4,auStack_ac);
  if (iVar1 != 0) {
    mmiocpy(aiStack_a8,(void *)(*(int *)(param_4 + 0x338) + 0x1e0),0x80);
    pcVar9 = "Units";
    pcVar8 = "Hard Limit";
    seq_printf(param_1,"%-25s %-20s %-20s %-10s\n","Limit","Soft Limit","Hard Limit","Units");
    pcVar7 = "seconds";
    pcVar3 = "Max cpu time";
    piVar5 = aiStack_a8;
    puVar6 = &DAT_c06d4448;
    while( true ) {
      pcVar4 = (char *)*piVar5;
      if (pcVar4 == (char *)0xffffffff) {
        pcVar2 = "%-25s %-20s ";
        pcVar4 = "unlimited";
      }
      else {
        pcVar2 = "%-25s %-20lu ";
      }
      seq_printf(param_1,pcVar2,pcVar3,pcVar4,pcVar8,pcVar9);
      pcVar3 = (char *)piVar5[1];
      pcVar4 = pcVar3 + 1;
      if (pcVar4 == (char *)0x0) {
        pcVar3 = "unlimited";
        pcVar2 = "%-20s ";
      }
      else {
        pcVar2 = "%-20lu ";
      }
      seq_printf(param_1,pcVar2,pcVar3,pcVar4,pcVar8,pcVar9);
      if (pcVar7 == (char *)0x0) {
        seq_putc(param_1,10);
      }
      else {
        seq_printf(param_1,"%-10s\n",pcVar7);
      }
      if (piVar5 + 2 == &iStack_28) break;
      piVar5 = piVar5 + 2;
      pcVar3 = (char *)*puVar6;
      pcVar7 = (char *)puVar6[1];
      puVar6 = puVar6 + 2;
    }
  }
  return 0;
}
