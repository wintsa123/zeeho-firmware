// 功能：同步伴我回家照明时长配置，检查 VHAL 就绪状态，按分支提交 IPCSET_ITEM6 或记录同步失败。
// 名称：FUN_08022bf0
// 地址：0x8022bf0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08022bf0(void)

{
  int iVar1;

  DAT_20006a22 = DAT_20007ed5;
  DAT_20006a21 = DAT_20006a21 & 0xfc | DAT_20007ed2 >> 7;
  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    FUN_0802af30(0x3c);
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0xa62,"EEPS_SyncFolwMeHomeTime fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}
