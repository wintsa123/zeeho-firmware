// 功能：同步就绪后按条件更新 DispWallpaperSet（0x20006a29），提交信号 0x3d（属性 0x21709304）。
// 名称：FUN_0802d6a0
// 地址：0x802d6a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802d6a0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_20006a29 >> 5) {
      DAT_20006a29 = DAT_20006a29 & 0x1f | (byte)((param_1 & 7) << 5);
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x993,"DispWallpaperSet=%d",param_1 & 7);
      FUN_0802af30(0x3d);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
