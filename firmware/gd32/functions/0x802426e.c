// 功能：复用壁纸编号写入段，缓存寄存器传入的编号并请求备份。
// 名称：FUN_0802426e
// 地址：0x802426e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802426e(void)

{
  undefined4 in_r3;

  DAT_20007ef8 = (undefined1)in_r3;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd73,"DispWallpaperNrReq:%d",in_r3);
  FUN_08024170();
  return 1;
}
