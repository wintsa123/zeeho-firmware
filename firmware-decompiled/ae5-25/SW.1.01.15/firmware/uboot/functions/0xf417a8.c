// 功能：功能未能确认。
// 名称：FUN_00f417a8
// 地址：0xf417a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f417a8(uint param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;

  bVar3 = param_1 == 3;
  bVar1 = *(byte *)(param_2 + 0x1b);
  if (bVar3) {
    param_1 = (uint)*(byte *)(param_2 + 0x15);
  }
  uVar2 = (uint)*(ushort *)(param_2 + 0x1a);
  if (bVar3) {
    bVar1 = *(byte *)(param_2 + 0x14);
  }
  if (bVar3) {
    uVar2 = uVar2 | ((uint)bVar1 | param_1 << 8) << 0x10;
  }
  return uVar2;
}
