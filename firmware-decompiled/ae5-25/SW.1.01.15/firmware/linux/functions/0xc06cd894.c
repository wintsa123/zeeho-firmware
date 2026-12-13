// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：__mutex_lock_killable_slowpath
// 地址：0xc06cd894
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __mutex_lock_killable_slowpath(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_28 [4];
  int *piStack_24;
  int *piStack_20;
  undefined4 *puStack_1c;

  puVar3 = *(undefined4 **)(((uint)auStack_28 & 0xffffe000) + 0xc);
  if (*param_1 == 1) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = 0;
    if (iVar2 == 1) {
      return 0;
    }
  }
  piStack_20 = (int *)param_1[2];
  param_1[2] = (int)&piStack_24;
  *piStack_20 = (int)&piStack_24;
  piStack_24 = param_1 + 1;
  puStack_1c = puVar3;
  do {
    if (-1 < *param_1) {
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = -1;
      if (iVar2 == 1) {
        *puVar3 = 0;
        piStack_24[1] = (int)piStack_20;
        *piStack_20 = (int)piStack_24;
        if (param_1 + 1 == (int *)param_1[1]) {
          *param_1 = 0;
          return 0;
        }
        return 0;
      }
    }
    if ((*(int *)puVar3[1] << 0x1f < 0) && ((int)(puVar3[0xd8] << 0x17) < 0)) {
      piStack_24[1] = (int)piStack_20;
      *piStack_20 = (int)piStack_24;
      return 0xfffffffc;
    }
    *puVar3 = 0x82;
    schedule_preempt_disabled();
  } while( true );
}
