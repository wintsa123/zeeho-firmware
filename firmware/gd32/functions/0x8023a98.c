// 功能：更新自定义按键短按第一项缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_08023a98
// 地址：0x8023a98
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08023a98(void)

{
  byte in_r3;

  DAT_20007ee8 = DAT_20007ee8 & 3 | in_r3 << 2;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe45,"ShoPrsCustBtnSet1:%d",in_r3 & 0x3f);
  DAT_2000573c = 1;
  return;
}
