// 功能：读取语言编号，大于 15 时回退到 0。
// 名称：FUN_08021e20
// 地址：0x8021e20
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08021e20(void)

{
  byte bVar1;

  bVar1 = DAT_20007a93;
  if (0xf < DAT_20007a93) {
    bVar1 = 0;
  }
  return bVar1;
}
