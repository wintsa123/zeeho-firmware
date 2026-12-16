// 功能：更新显示语言缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_08021dd8
// 地址：0x8021dd8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08021dd8(void)

{
  undefined4 in_r3;

  DAT_20007a93 = (undefined1)in_r3;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x5c0,"Language=%d",in_r3);
  DAT_20005738 = 1;
  FUN_08021d74();
  return;
}
