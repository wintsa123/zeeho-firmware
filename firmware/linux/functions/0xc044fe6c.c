// 功能：修复 PI futex 的 owner：循环读取用户态 futex 字并通过 CAS 更新 owner/tid 位，把 pi_state 从旧 owner 链表迁移到新 owner，失败时处理页故障后重试。
// 名称：fixup_pi_state_owner
// 地址：0xc044fe6c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fixup_pi_state_owner(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uStack_28;
  uint auStack_24 [2];

  uVar1 = __task_pid_nr_ns(param_3,0);
  piVar5 = *(int **)(param_2 + 0x28);
  iVar6 = piVar5[5];
  uVar4 = uVar1 | 0x80000000;
  if (iVar6 == 0) {
    uVar4 = uVar1 | 0xc0000000;
  }
  while( true ) {
    iVar2 = get_futex_value_locked(&uStack_28,param_1);
    if (iVar2 == 0) {
      while (iVar2 = cmpxchg_futex_value_locked
                               (auStack_24,param_1,uStack_28,uStack_28 & 0x40000000 | uVar4),
            iVar2 == 0) {
        if (auStack_24[0] == uStack_28) {
          if (piVar5[5] != 0) {
            disableIRQinterrupts();
            if (piVar5 == (int *)*piVar5) {
              warn_slowpath_null("kernel/futex.c",0x8ae);
            }
            iVar6 = *piVar5;
            piVar3 = (int *)piVar5[1];
            *(int **)(iVar6 + 4) = piVar3;
            *piVar3 = iVar6;
            *piVar5 = (int)piVar5;
            piVar5[1] = (int)piVar5;
            enableIRQinterrupts();
          }
          piVar5[5] = param_3;
          disableIRQinterrupts();
          if (piVar5 != (int *)*piVar5) {
            warn_slowpath_null("kernel/futex.c",0x8b6);
          }
          iVar6 = *(int *)(param_3 + 0x428);
          *(int **)(iVar6 + 4) = piVar5;
          *piVar5 = iVar6;
          piVar5[1] = param_3 + 0x428;
          *(int **)(param_3 + 0x428) = piVar5;
          enableIRQinterrupts();
          return 0;
        }
        uStack_28 = auStack_24[0];
      }
    }
    iVar2 = fault_in_user_writeable(param_1);
    if (piVar5[5] != iVar6) break;
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}
