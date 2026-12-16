// 功能：检查组合按键事件状态，匹配时记录 MCU 与主控心跳相关提示并设置事件标志。
// 名称：FUN_08033c28
// 地址：0x8033c28
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033c28(void)

{
  if (_DAT_20007674 == 8) {
    FUN_080206f0(3,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0x67,"combined return-up button.close mcu and soc beat heart function");
    DAT_20007cb5 = 1;
    return;
  }
  return;
}
