// 功能：读取新版本请求配置的低两位，保留编码 3 按 0 返回。
// 名称：FUN_08023f28
// 地址：0x8023f28
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08023f28(void)

{
  byte bVar1;

  bVar1 = DAT_20007ee8 & 3;
  if (bVar1 == 3) {
    bVar1 = 0;
  }
  return bVar1;
}
