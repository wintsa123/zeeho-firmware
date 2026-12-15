// 功能：信号投递路径中调度下一个 POSIX timer：锁定时器、按需启动 hrtimer 并处理 CPU timer
// 名称：do_schedule_next_timer
// 地址：0xc04462f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_schedule_next_timer(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_24 [8];

  iVar1 = __lock_timer(*(undefined4 *)(param_1 + 0xc),auStack_24);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == *(int *)(param_1 + 0x18))) {
    if (*(int *)(iVar1 + 0x10) < 0) {
      posix_cpu_timer_schedule();
    }
    else if (*(int *)(iVar1 + 0x74) != 0 || *(int *)(iVar1 + 0x70) != 0) {
      (**(code **)(*(int *)(iVar1 + 100) + 0x14))(&uStack_30);
      uVar4 = hrtimer_forward(iVar1 + 0x40,extraout_r1,uStack_30,uStack_2c,
                              *(undefined4 *)(iVar1 + 0x70),*(undefined4 *)(iVar1 + 0x74));
      *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x18) + (uint)uVar4;
      *(uint *)(iVar1 + 0x24) =
           *(int *)(iVar1 + 0x1c) +
           (int)((ulonglong)uVar4 >> 0x20) + (uint)CARRY4(*(uint *)(iVar1 + 0x18),(uint)uVar4);
      *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
      hrtimer_start_range_ns(iVar1 + 0x40);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar2 = *(uint *)(iVar1 + 0x20) + uVar3;
    iVar1 = *(int *)(iVar1 + 0x24) +
            ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar1 + 0x20),uVar3);
    if ((int)(-(uint)(0x7fffffff < uVar2) - iVar1) < 0 !=
        (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)(0x7fffffff < uVar2)))) {
      uVar2 = 0x7fffffff;
    }
    *(uint *)(param_1 + 0x10) = uVar2;
  }
  return;
}
