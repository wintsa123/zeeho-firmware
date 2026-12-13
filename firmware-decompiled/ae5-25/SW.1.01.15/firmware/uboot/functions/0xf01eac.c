// 功能：功能未能确认；函数体调用了 FUN_00f083a8、FUN_00f19ce4。
// 名称：FUN_00f01eac
// 地址：0xf01eac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f01eac(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_64 [21];

  iVar2 = *param_1;
  FUN_00f083a8(local_64,&DAT_00f5a744,0x54);
  for (iVar1 = 0; iVar1 != 0x54; iVar1 = iVar1 + 4) {
    FUN_00f19ce4("[SPI-NAND] %s = 0x%08X\n",*(undefined4 *)((int)local_64 + iVar1),
                 *(undefined4 *)(iVar2 + iVar1));
  }
  return;
}
