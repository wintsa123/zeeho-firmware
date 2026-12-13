// 功能：功能未能确认；函数体调用了 FUN_00f19658。
// 名称：FUN_00f197a8
// 地址：0xf197a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f197a8(void)

{
  byte bVar1;
  byte *pbVar2;

  pbVar2 = (byte *)FUN_00f19658();
  if (pbVar2 == (byte *)0x0) {
    return 0xffffffff;
  }
  if ((*pbVar2 == 0x31) || (bVar1 = *pbVar2 & 0xdf, bVar1 == 0x59)) {
    return 1;
  }
  return (uint)(bVar1 == 0x54);
}
