// 功能：同步牵引力控制配置，检查 VHAL 就绪状态，按分支提交 IPCSET_ITEM2 或记录同步失败。
// 名称：FUN_080219a0
// 地址：0x80219a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080219a0(void)

{
  int iVar1;

  DAT_20006a60 = (undefined1)((DAT_20007a9e & 7) >> 1);
  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    FUN_0802af30(0x2b);
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x4c1,"EEPS_SyncMTC fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}
