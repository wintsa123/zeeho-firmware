// 功能：检查下载标志，已置位时清除并调用 0x8030c48 退出下载状态。
// 名称：FUN_08030c68
// 地址：0x8030c68
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08030c68(void)

{
  int iVar1;

  iVar1 = FUN_08020be4();
  if (iVar1 == 1) {
    FUN_08020bd8(0);
    FUN_08030c48();
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
                 ,0x44f,"exit download");
  }
  return;
}
