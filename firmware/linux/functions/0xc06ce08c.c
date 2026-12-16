// 功能：非阻塞尝试获取实时互斥锁(rt_mutex_trylock)：检查抢占/中断状态合法性(不合法时一次性 warn_slowpath_null("kernel/locking/rtmutex.c",0x622) 返回0)；用原子 CAS 把锁 owner 从0改成当前任务，成功返回1；若已有 owner且非等待状态则关闭中断调用 try_to_take_rt_mutex 尝试抢锁(返回其结果，并在锁空闲时 fixup_rt_mutex_waiters 修复等待者标记)；否则返回0。
// 名称：rt_mutex_trylock
// 地址：0xc06ce08c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rt_mutex_trylock(int *param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_90 [128];

  uVar3 = (uint)(auStack_90 + 0x80) & 0xffffe000;
  if ((((*(uint *)(uVar3 + 4) & 0xf0000) == 0) && (-1 < *(int *)(uVar3 + 4) << 0xb)) &&
     (-1 < *(int *)(uVar3 + 4) << 0x17)) {
    piVar5 = param_1 + 2;
    iVar4 = *(int *)(uVar3 + 0xc);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar6 = *piVar5;
      bVar2 = false;
      if (iVar6 == 0) {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *piVar5 = iVar4;
        }
      }
    } while (bVar2);
    if (iVar6 == 0) {
      uVar7 = 1;
    }
    else {
      if ((param_1[2] & 0xfffffffeU) != 0) {
        return 0;
      }
      disableIRQinterrupts();
      uVar7 = try_to_take_rt_mutex
                        (param_1,*(undefined4 *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc));
      if (*param_1 == 0) {
        fixup_rt_mutex_waiters_part_0(param_1);
      }
    }
  }
  else {
    if (DAT_c083471a != '\0') {
      return 0;
    }
    DAT_c083471a = '\x01';
    warn_slowpath_null("kernel/locking/rtmutex.c",0x622);
    uVar7 = 0;
  }
  return uVar7;
}
