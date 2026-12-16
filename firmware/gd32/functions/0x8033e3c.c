// 功能：确认键的组合回调，处理向下与确认组合按键并记录应用更新提示。
// 名称：FUN_08033e3c
// 地址：0x8033e3c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033e3c(void)

{
  if (_DAT_20007674 == 2) {
    FUN_080206f0(3,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0xe5,"combined down-enter button.ap update.");
    FUN_08033df8();
    return;
  }
  return;
}
