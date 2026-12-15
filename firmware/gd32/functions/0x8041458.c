// 功能：处理骑行信息请求并记录 CthCldDrvgInfoReq 状态。
// 名称：FUN_08041458
// 地址：0x8041458
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08041458(undefined4 param_1)

{
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x3c9,"CthCldDrvgInfoReq=%d",param_1);
  FUN_0801c638(param_1);
  FUN_08018c4c(0x8040139);
  FUN_08018be4(0x8040139,15000);
  DAT_2000e589 = 1;
  _DAT_2000e568 = FUN_0803e584();
  return;
}
