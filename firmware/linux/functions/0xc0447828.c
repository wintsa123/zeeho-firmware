// 功能：重新安排 CPU timer：锁 sighand 采样时间，重算 expiry 后 arm_timer 或挂起该 timer
// 名称：posix_cpu_timer_schedule
// 地址：0xc0447828
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_cpu_timer_schedule(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  int iVar4;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar4 = *(int *)(param_1 + 0x58);
  if ((iVar4 == 0) && (DAT_c083472b == '\0')) {
    DAT_c083472b = '\x01';
    warn_slowpath_null("kernel/time/posix-cpu-timers.c",0x402);
  }
  if (*(int *)(param_1 + 0x10) << 0x1d < 0) {
    cpu_clock_sample(*(int *)(param_1 + 0x10),iVar4,&uStack_20);
    bump_cpu_timer(param_1,extraout_r1,uStack_20,uStack_1c);
    if ((*(int *)(iVar4 + 0x198) != 0) ||
       (iVar4 = __lock_task_sighand(iVar4,auStack_24), iVar4 == 0)) goto LAB_c0447870;
  }
  else {
    iVar2 = __lock_task_sighand(iVar4,auStack_24);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      goto LAB_c0447870;
    }
    if ((*(int *)(iVar4 + 0x198) != 0) && (*(int *)(iVar4 + 0x240) == iVar4 + 0x240))
    goto LAB_c0447870;
    cpu_timer_sample_group(*(undefined4 *)(param_1 + 0x10),iVar4,&uStack_20);
    bump_cpu_timer(param_1,extraout_r1_00,uStack_20,uStack_1c);
  }
  if (DAT_c083472c == '\0') {
    DAT_c083472c = '\x01';
    warn_slowpath_null("kernel/time/posix-cpu-timers.c",0x42b);
  }
  arm_timer(param_1);
LAB_c0447870:
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  return;
}
