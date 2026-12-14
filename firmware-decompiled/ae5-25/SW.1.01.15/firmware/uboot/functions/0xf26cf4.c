// 功能：仅在下标小于 4 且值小于 16 时，将值与 0xf0000 合并后按下标左移四位的倍数，写入 0x9c000090。
// 名称：FUN_00f26cf4
// 地址：0xf26cf4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26cf4(uint param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;

  bVar2 = 0xe < param_2;
  bVar1 = param_2 == 0xf;
  if (param_2 < 0x10) {
    bVar2 = 2 < param_1;
    bVar1 = param_1 == 3;
  }
  if (!bVar2 || bVar1) {
    _DAT_9c000090 = (param_2 | 0xf0000) << ((param_1 & 0x3f) << 2);
  }
  return;
}
