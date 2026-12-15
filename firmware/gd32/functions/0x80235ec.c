// 功能：提取 0x20007ede 的低三位，将全一值 7 映射为零。
// 名称：FUN_080235ec
// 地址：0x80235ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_080235ec(void)

{
  byte bVar1;

  bVar1 = DAT_20007ede & 7;
  if (bVar1 == 7) {
    bVar1 = 0;
  }
  return bVar1;
}
