// 功能：设置 freezer css 状态：更新 css->flags，比较冻结位变化时增减全局 freezing 计数，并在状态改变时遍历 css 下任务调用 freeze_task 或 __thaw_task。
// 名称：freezer_apply_state
// 地址：0xc045b4f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void freezer_apply_state(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_38 [44];

  uVar4 = *(uint *)(param_1 + 0x68);
  if ((uVar4 & 1) == 0) {
    return;
  }
  if (param_2 == 0) {
    uVar3 = uVar4 & ~param_3;
    *(uint *)(param_1 + 0x68) = uVar3;
    if ((uVar3 & 6) == 0) {
      if ((uVar4 & 6) != 0) {
        HintPreloadData(0xc083fdc0);
        do {
          ExclusiveAccess(0xc083fdc0);
          bVar1 = (bool)hasExclusiveAccess(0xc083fdc0);
        } while (!bVar1);
        _DAT_c083fdc0 = _DAT_c083fdc0 + -1;
      }
      *(uint *)(param_1 + 0x68) = uVar3 & 0xfffffff7;
      css_task_iter_start(param_1,auStack_38);
      while (iVar2 = css_task_iter_next(auStack_38), iVar2 != 0) {
        __thaw_task();
      }
      css_task_iter_end(auStack_38);
    }
  }
  else {
    iVar2 = _DAT_c083fdc0;
    if ((uVar4 & 6) == 0) {
      HintPreloadData(0xc083fdc0);
      do {
        ExclusiveAccess(0xc083fdc0);
        bVar1 = (bool)hasExclusiveAccess(0xc083fdc0);
        iVar2 = _DAT_c083fdc0 + 1;
      } while (!bVar1);
    }
    _DAT_c083fdc0 = iVar2;
    *(uint *)(param_1 + 0x68) = param_3 | uVar4;
    css_task_iter_start(param_1,auStack_38);
    while (iVar2 = css_task_iter_next(auStack_38), iVar2 != 0) {
      freeze_task();
    }
    css_task_iter_end(auStack_38);
  }
  return;
}
