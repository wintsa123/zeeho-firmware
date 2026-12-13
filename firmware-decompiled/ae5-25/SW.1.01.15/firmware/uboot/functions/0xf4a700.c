// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xd58 处的操作。
// 名称：FUN_00f4a700
// 地址：0xf4a700
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4a700(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(param_2 + 3);
  if ((bVar1 & 4) != 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xd58) = 1;
  uVar2 = ((bVar1 & 0x3f) >> 3) + 1 & 7;
  bVar1 = bVar1 & 199 | 4 | (byte)(uVar2 << 3);
  *(byte *)(param_2 + 3) = bVar1;
  if (uVar2 < 4) {
    return;
  }
  *(byte *)(param_2 + 3) = bVar1 | 1;
  if ((_DAT_00f999e0 & 0xf0000000) == 0) {
    return;
  }
  FUN_00f19ce4("yaffs: yaffs: Block struck out\n");
  return;
}
