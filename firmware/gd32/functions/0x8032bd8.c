// 功能：NvM 块完成回调，服务 0xc 按结果写入就绪标记，服务 6、7 对指定块通知读取或写入结果。
// 名称：FUN_08032bd8
// 地址：0x8032bd8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08032bd8(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_1 == 0xc) {
    if (param_2 == 0) {
      FUN_08025904(param_3,1);
    }
    else {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM_Cbk.c"
                   ,0x97,"%s  block is unready",*(undefined4 *)(param_3 * 4 + 0x200002f8));
      FUN_08025904(param_3,0);
    }
  }
  else if (param_1 == 7) {
    iVar1 = FUN_08032bb8(param_3);
    if (iVar1 == 1) {
      if (param_2 == 0) {
        FUN_08026df0();
      }
      else {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM_Cbk.c"
                     ,0xa6,"write %s is fail",*(undefined4 *)(param_3 * 4 + 0x200002f8));
        FUN_08026df0(0);
      }
    }
  }
  else if ((param_1 == 6) && (iVar1 = FUN_08032bb8(param_3), iVar1 == 1)) {
    if (param_2 == 0) {
      FUN_08026e14();
    }
    else {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM_Cbk.c"
                   ,0xb6,"read %s is fail",*(undefined4 *)(param_3 * 4 + 0x200002f8));
      FUN_08026e14(0);
    }
  }
  return;
}
