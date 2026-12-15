// 功能：向状态机报告充电完成并记录结果。
// 名称：FUN_080424c4
// 地址：0x80424c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080424c4(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_08021584();
  if (((iVar1 == 5) && (param_1 == 1)) && (0x92ba7 < (uint)(param_2 - _DAT_2000e650))) {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0xa6f,"FSMS_SetChargeDone=eTRUE");
    FUN_08021268(1);
  }
  return;
}
