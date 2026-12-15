// 功能：编程 tick 事件：若到期为 KTIME_MAX 则切到 ONESHOT_STOPPED；必要时从停止状态恢复单次模式，再调用 clockevents_program_event，允许按需重试。
// 名称：tick_program_event
// 地址：0xc044eee8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tick_program_event(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_c0816c20;
  if (param_2 == 0x7fffffff && param_1 == -1) {
    clockevents_switch_state(DAT_c0816c20,4);
    return 0;
  }
  if (*(int *)(DAT_c0816c20 + 0x30) == 4) {
    clockevents_switch_state(DAT_c0816c20,3);
  }
  uVar2 = clockevents_program_event(iVar1,param_3 != 0,param_1,param_2,param_3 != 0);
  return uVar2;
}
