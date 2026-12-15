// 功能：同步时间制式配置，检查 VHAL 就绪状态，按分支提交 IPCSET_ITEM1 或记录同步失败。
// 名称：FUN_08021be8
// 地址：0x8021be8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08021be8(void)

{
  int iVar1;

  DAT_20006a58 = DAT_20007a94;
  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    FUN_0802af30(0x2a);
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x552,"EEPS_SyncTimeFormat fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}
