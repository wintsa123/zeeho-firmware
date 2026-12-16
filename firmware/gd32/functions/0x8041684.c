// 功能：读取 IMU 状态和横滚角，通过两个输出参数交给 0x80340e0 判断倾倒告警。
// 名称：FUN_08041684
// 地址：0x8041684
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08041684(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_080346ac();
  iVar3 = _DAT_20007e90;
  if (iVar1 == 1) {
    iVar1 = FUN_0803e578();
    if ((1000 < (uint)(iVar1 - _DAT_2000e750)) &&
       (_DAT_2000e750 = FUN_0803e578(), _DAT_2000e700 != iVar3)) {
      iVar1 = _DAT_2000e700 - iVar3;
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (1000 < iVar1) {
        _DAT_2000e700 = iVar3;
        FUN_080206f0(4,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x45f,"roll=%d",iVar3);
      }
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    uVar2 = 1;
    if (iVar3 < 75000) {
      if (iVar3 < 0x88b9) {
        *param_2 = 1;
      }
    }
    else {
      *param_1 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
