// 功能：更新EasyGo设置缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_08022580
// 地址：0x8022580
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08022580(void)

{
  byte in_r3;

  DAT_20007ed4 = DAT_20007ed4 & 0x3f | in_r3 << 6;
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x90d,"EasyGoSet=%d",in_r3 & 3);
  DAT_2000573c = 1;
  FUN_0802250c();
  return 1;
}
