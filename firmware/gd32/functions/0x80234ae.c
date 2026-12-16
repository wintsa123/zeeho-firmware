// 功能：更新光感上限缓存并标记配置变动，输入由寄存器传入，可能是共享写入分支。
// 名称：FUN_080234ae
// 地址：0x80234ae
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080234ae(void)

{
  undefined4 in_r3;

  _DAT_20007eda = (undefined2)in_r3;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc80,"lightSensorHigh:%d",in_r3);
  DAT_2000573c = 1;
  return;
}
