// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00f41558
// 地址：0xf41558
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f41558(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  uVar2 = 0;
  do {
    pbVar1 = (byte *)(param_1 + iVar3);
    iVar3 = iVar3 + 1;
    uVar2 = (uint)*pbVar1 + ((uVar2 & 1) << 7 | uVar2 >> 1) & 0xff;
  } while (iVar3 != 0xb);
  return uVar2;
}
