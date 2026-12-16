// 功能：音频设置变化时更新 0x20006ca5 并将相邻的变动位置一。
// 名称：FUN_08030bd4
// 地址：0x8030bd4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08030bd4(uint param_1)

{
  if (DAT_20006ca5 != param_1) {
    DAT_20006ca5 = (byte)param_1;
    DAT_20006ca6 = 1;
  }
  return;
}
