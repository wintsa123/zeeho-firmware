// 功能：提取 0x20007ed9 的低四位，将全一值 15 映射为零。
// 名称：FUN_08023480
// 地址：0x8023480
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08023480(void)

{
  byte bVar1;

  bVar1 = DAT_20007ed9 & 0xf;
  if (bVar1 == 0xf) {
    bVar1 = 0;
  }
  return bVar1;
}
