// 功能：扫描待写标志表，选出需要保存的配置块并推进处理阶段。
// 名称：FUN_08026e44
// 地址：0x8026e44
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08026e44(void)

{
  byte bVar1;

  bVar1 = 0;
  do {
    if ((&DAT_20005734)[bVar1] == '\x01') {
      (&DAT_20005734)[bVar1] = 0;
      DAT_20005740 = bVar1;
      _DAT_2000572e = 0;
      DAT_2000576c = 2;
      return;
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0xb);
  return;
}
