// 功能：处理线程退出时的 robust futex：若 futex 值 owner 为当前 tid，则 CAS 将 owner 清为零并置 OWNER_DIED/WAITERS 位，按需唤醒一个等待者。
// 名称：handle_futex_death.part.0
// 地址：0xc0451100
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 handle_futex_death_part_0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint extraout_r2;
  undefined1 auStack_28 [4];
  uint auStack_24 [2];

  while( true ) {
    iVar1 = __get_user_4(param_1,*(int *)(((uint)auStack_28 & 0xffffe000) + 8) + -1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar2 = __task_pid_nr_ns(param_2,0,0);
    if ((extraout_r2 & 0x3fffffff) != uVar2) break;
    iVar1 = cmpxchg_futex_value_locked
                      (auStack_24,param_1,extraout_r2,extraout_r2 & 0x80000000 | 0x40000000);
    if (iVar1 == 0) {
      if (extraout_r2 == auStack_24[0]) {
        uVar2 = extraout_r2 >> 0x1f;
        if (param_3 != 0) {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          return 0;
        }
        futex_wake(param_1,1,1,0xffffffff);
        return 0;
      }
    }
    else {
      iVar1 = fault_in_user_writeable(param_1);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}
