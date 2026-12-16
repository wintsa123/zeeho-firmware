// 功能：检查充电超时并通知状态机充电完成。
// 名称：FUN_0804241c
// 地址：0x804241c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804241c(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_08021584();
  if (iVar1 == 5) {
    uVar3 = param_2 - _DAT_2000e55c;
    iVar1 = FUN_0803e584();
    if (1000 < (uint)(iVar1 - _DAT_2000e740)) {
      _DAT_2000e740 = FUN_0803e584();
      if ((999 < uVar3) && (uVar2 = uVar3 / 1000, uVar2 == (uVar2 / 5) * 5)) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0xa52,"chargeOverTime=%d",uVar2);
      }
    }
    if (0x92ba7 < uVar3) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0xa57,"FSMS_SetChargeDone=eTRUE");
      FUN_08021268(1);
    }
  }
  return;
}
