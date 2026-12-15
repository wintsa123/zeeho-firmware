// 功能：将胎压单位字段同步到车辆信号缓存。调用方 0x8021cf8 及位域一致，失败日志沿用了时间格式名称。
// 名称：FUN_08021ca4
// 地址：0x8021ca4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08021ca4(void)

{
  int iVar1;

  DAT_20006a5b = (undefined1)((DAT_20007a9a & 0xf) >> 2);
  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    FUN_0802af30(0x2a);
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x583,"EEPS_SyncTimeFormat fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}
