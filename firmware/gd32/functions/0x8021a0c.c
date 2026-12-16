// 功能：更新牵引力控制缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_08021a0c
// 地址：0x8021a0c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08021a0c(void)

{
  byte in_r3;

  DAT_20007a9e = DAT_20007a9e & 0xf9 | (in_r3 & 3) << 1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x4ce,"tcSet:%d",in_r3 & 3);
  DAT_20005738 = 1;
  FUN_080219a0();
  return 1;
}
