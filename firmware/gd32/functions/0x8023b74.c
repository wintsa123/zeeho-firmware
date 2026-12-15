// 功能：读取第二组问候音设置，低四位全为一时返回默认值 0。
// 名称：FUN_08023b74
// 地址：0x8023b74
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08023b74(void)

{
  byte bVar1;

  if ((DAT_20007ee9 & 0xf) == 0xf) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007ee9 & 0xf;
  }
  return bVar1;
}
