// 功能：更新关机倒计时缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_08022dda
// 地址：0x8022dda
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08022dda(void)

{
  byte in_r3;

  DAT_20007ed6 = DAT_20007ed6 & 0xfd | (in_r3 & 1) << 1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xacb,"AutCntDwnOff:%d",in_r3 & 1);
  DAT_2000573c = 1;
  FUN_08022d64();
  return;
}
