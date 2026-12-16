// 功能：关闭 loop 设备时递减引用计数；计数归零且开启 autoclear 则调用 loop_clr_fd 清理，否则按状态释放/切换。
// 名称：lo_release
// 地址：0xc0591848
// 组件：Linux
// 反编译器：Ghidra 12.2

void lo_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;

  mutex_lock(&DAT_c0821e9c);
  iVar5 = *(int *)(param_1 + 0x210);
  piVar4 = (int *)(iVar5 + 4);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4 + -1;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3;
  uVar2 = 0;
  if (iVar3 != 0) {
LAB_c0591870:
    mutex_unlock(&DAT_c0821e9c,uVar2,iVar3,param_4);
    return;
  }
  mutex_lock(iVar5 + 0xf0);
  if ((*(uint *)(iVar5 + 0x18) & 4) == 0) {
    if (*(int *)(iVar5 + 0xec) == 1) {
      loop_switch(iVar5);
    }
  }
  else {
    uVar6 = loop_clr_fd(iVar5);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar3 = extraout_r2;
    if ((int)uVar6 == 0) goto LAB_c0591870;
  }
  mutex_unlock(iVar5 + 0xf0);
  mutex_unlock(&DAT_c0821e9c);
  return;
}
