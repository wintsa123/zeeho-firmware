// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8、FUN_00f19ce4，使用字符串 "[SPI-NAND] %s = 0x%08X "，并访问全局量 DAT_00f5a744，包含循环遍历。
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
