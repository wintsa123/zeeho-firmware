// 功能：用户态时间记账：累加 task->utime/utimescaled 与进程组 utime，按 nice 是否大于 0 决定计入 cpustat 的 nice 或 user 项，并调用 cpuacct_account_field 与 acct_account_cputime 同步统计。
// 名称：account_user_time
// 地址：0xc0435f3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void account_user_time(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                      int param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;

  uVar2 = *(uint *)(param_1 + 0x260);
  uVar4 = *(uint *)(param_1 + 0x270);
  iVar3 = *(int *)(param_1 + 0x338);
  *(uint *)(param_1 + 0x260) = uVar2 + param_3;
  *(uint *)(param_1 + 0x270) = uVar4 + param_5;
  *(uint *)(param_1 + 0x264) = *(int *)(param_1 + 0x264) + param_4 + (uint)CARRY4(uVar2,param_3);
  *(uint *)(param_1 + 0x274) = param_6 + *(int *)(param_1 + 0x274) + (uint)CARRY4(uVar4,param_5);
  if ((*(char *)(iVar3 + 0xe0) != '\0') && (*(int *)(param_1 + 0x33c) != 0)) {
    puVar5 = (uint *)(iVar3 + 200);
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      uVar2 = *puVar5;
      bVar1 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar1);
    *puVar5 = uVar2 + param_3;
    *(uint *)(iVar3 + 0xcc) = *(int *)(iVar3 + 0xcc) + param_4 + (uint)CARRY4(uVar2,param_3);
  }
  uVar2 = (uint)(0 < *(int *)(param_1 + 0x1c) + -0x78);
  uVar4 = (&DAT_c0809d28)[uVar2 * 2];
  (&DAT_c0809d28)[uVar2 * 2] = uVar4 + param_3;
  (&DAT_c0809d2c)[uVar2 * 2] = param_4 + (&DAT_c0809d2c)[uVar2 * 2] + (uint)CARRY4(uVar4,param_3);
  cpuacct_account_field(param_1,uVar2,param_3,param_4);
  acct_account_cputime(param_1);
  return;
}
