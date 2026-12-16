// 功能：标记任务为 OOM 受害者：置位 TIF_MEMDIE 相关任务标志，递增全局 oom_victims 计数，并在任务被冻结时将其解冻以尽快退出。
// 名称：mark_oom_victim
// 地址：0xc0464780
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mark_oom_victim(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x178);
  if (DAT_c08008e0 != '\0') {
    warn_slowpath_null("mm/oom_kill.c",0x2a1,param_3,DAT_c08008e0,param_4);
  }
  disableIRQinterrupts();
  uVar4 = **(uint **)(param_1 + 4);
  **(uint **)(param_1 + 4) = uVar4 | 0x40000;
  if (-1 < (int)(uVar4 << 0xd)) {
    piVar5 = (int *)(*(int *)(param_1 + 0x338) + 0x294);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar3 = false;
      if (iVar2 == 0) {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        bVar3 = true;
        if (bVar1) {
          bVar3 = false;
          *piVar5 = iVar6;
        }
      }
    } while (bVar3);
    if (iVar2 == 0) {
      piVar5 = (int *)(*(int *)(*(int *)(param_1 + 0x338) + 0x294) + 0x2c);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar3 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar3);
      *piVar5 = *piVar5 + 1;
    }
    __thaw_task(param_1);
    HintPreloadData(0xc0842308);
    do {
      ExclusiveAccess(0xc0842308);
      bVar3 = (bool)hasExclusiveAccess(0xc0842308);
    } while (!bVar3);
    _DAT_c0842308 = _DAT_c0842308 + 1;
  }
  return;
}
