// 功能：alarmtimer 的 nanosleep 重启入口：按保存的 clockid 从全局 alarmtimer 表 DAT_c0840d28 取对应操作表并 hrtimer_init，构造 alarm 描述后调用 alarmtimer_do_nsleep 重新启动等待；若未到期则处理冻结状态，需要时 update_rmtp 更新剩余时间，返回 -ERESTART_RESTARTBLOCK(-516)。
// 名称：alarm_timer_nsleep_restart
// 地址：0xc06ceb14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alarm_timer_nsleep_restart(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *apuStack_70 [6];
  undefined1 auStack_58 [32];
  undefined4 uStack_38;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;

  iVar4 = *(int *)(param_1 + 8);
  apuStack_70[0] = (undefined1 *)apuStack_70;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  hrtimer_init(auStack_58,*(undefined4 *)(&DAT_c0840d28 + iVar4 * 0x10));
  uStack_38 = 0xc044de6d;
  uStack_20 = 0;
  uStack_28 = 0xc044dcf9;
  iStack_24 = iVar4;
  iVar1 = alarmtimer_do_nsleep(apuStack_70,0xc044dcf9,uVar2,uVar3);
  if (iVar1 != 0) {
    return 0;
  }
  if ((_DAT_c083fdc0 != 0) &&
     (iVar1 = freezing_slow_path(*(undefined4 *)(((uint)apuStack_70 & 0xffffe000) + 0xc)),
     iVar1 != 0)) {
    alarmtimer_freezerset(uVar2,uVar3,iVar4);
  }
  if ((*(int *)(param_1 + 0xc) == 0) || (iVar1 = update_rmtp(uVar2,uVar3,iVar4), 0 < iVar1)) {
    iVar1 = -0x204;
  }
  return iVar1;
}
