// 功能：更新震动灵敏度缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_0802327e
// 地址：0x802327e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802327e(void)

{
  byte in_r3;

  DAT_20007ed7 = DAT_20007ed7 & 0x8f | (in_r3 & 7) << 4;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb97,"ShckSnvtySet:%d",in_r3 & 7);
  DAT_2000573c = 1;
  return;
}
