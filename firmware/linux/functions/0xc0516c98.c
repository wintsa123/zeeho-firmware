// 功能：把 bio 关联到当前任务的 io_context 和块 cgroup：检查未关联后递增 io_context 与 css 的引用计数，并从当前任务获取 blkcg 写入 bio，缺 io_context 时返回 -ENOENT。
// 名称：bio_associate_current
// 地址：0xc0516c98
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong bio_associate_current(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  byte in_Q;
  undefined4 uStack_18;

  if (*(int *)(param_1 + 0x4c) != 0) {
    return CONCAT44(param_2,0xfffffff0);
  }
  piVar5 = *(int **)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x3a8);
  if (piVar5 == (int *)0x0) {
    return CONCAT44(param_2,0xfffffffe);
  }
  uStack_18 = param_4;
  if ((*piVar5 < 1) && (DAT_c08347ab == '\0')) {
    DAT_c08347ab = '\x01';
    warn_slowpath_null("include/linux/iocontext.h",0x82);
  }
  if ((piVar5[1] < 1) && (DAT_c08347ac == '\0')) {
    DAT_c08347ac = '\x01';
    warn_slowpath_null("include/linux/iocontext.h",0x83);
  }
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar7 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar7);
  *piVar5 = *piVar5 + 1;
  bVar7 = SCARRY4((int)piVar5,4);
  piVar4 = piVar5 + 1;
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  *(int **)(param_1 + 0x48) = piVar5;
  uVar2 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
  iVar3 = *(int *)(*(int *)(uVar2 + 0x418) + 0x34);
  if ((*(uint *)(iVar3 + 0x3c) & 1) == 0) {
    while( true ) {
      piVar5 = *(int **)(iVar3 + 0xc);
      if (((uint)piVar5 & 3) == 0) break;
      piVar5 = (int *)(iVar3 + 8);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        if (iVar6 == 0) goto LAB_c0516d92;
        bVar7 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar7);
      *piVar5 = iVar6 + 1;
LAB_c0516d92:
      bVar7 = false;
      if ((iVar6 != 0) ||
         (iVar3 = *(int *)(*(int *)(uVar2 + 0x418) + 0x34), *(int *)(iVar3 + 0x3c) << 0x1f < 0))
      goto LAB_c0516d0e;
    }
    uVar2 = (uint)(byte)((((uint)piVar5 & 4) != 0) << 2 | 8U | bVar7 << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    *piVar5 = *piVar5 + 1;
  }
LAB_c0516d0e:
  *(int *)(param_1 + 0x4c) = iVar3;
  return (ulonglong)uVar2 << 0x20;
}
