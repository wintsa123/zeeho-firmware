// 功能：将温度单位写入车辆信号缓存，检查 VHAL 同步状态并按条件提交配置变化。
// 名称：FUN_08021b2c
// 地址：0x8021b2c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08021b2c(void)

{
  int iVar1;

  DAT_20006a56 = DAT_20007a91;
  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    FUN_0802af30(0x2a);
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x524,"EEPS_SyncTemperatureUnit fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}
