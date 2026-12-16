// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e7018c、FUN_ram_02e70206、FUN_ram_02e6db40、FUN_ram_02e6dc78，操作全局量 DAT_ram_02d108b0、LAB_ram_02e70182，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e702c6
// 地址：0x2e702c6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e702c6(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  iVar1 = 0;
  do {
    (&DAT_ram_02d108b0)[iVar1] = &LAB_ram_02e70182;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x40);
  DAT_ram_02d108b0 = 0x80016;
  DAT_ram_02d108f0 = &LAB_ram_02e70178;
  DAT_ram_02d108f8 = FUN_ram_02e7026e;
  DAT_ram_02d108d0 = FUN_ram_02e7025e;
  DAT_ram_02d108cc = FUN_ram_02e70266;
  iVar1 = 0;
  DAT_ram_02d108fc = 0;
  DAT_ram_02d108e8 = 0;
  do {
    iVar2 = 0;
    do {
      iVar3 = iVar1 * 8 + iVar2;
      iVar2 = iVar2 + 1;
      *(undefined1 **)(unaff_gp + 0x7034 + iVar3 * 4) = &LAB_ram_02e70182;
    } while (iVar2 != 8);
    iVar1 = iVar1 + 1;
  } while (iVar1 != 3);
  DAT_ram_02d108e0 = FUN_ram_02e7018c;
  DAT_ram_02d108e4 = FUN_ram_02e70206;
  FUN_ram_02e7018c(0xfffffffe);
  FUN_ram_02e70206(0xfffffffe);
  FUN_ram_02e6db40();
  FUN_ram_02e7018c(0);
  FUN_ram_02e70206(0);
  DAT_ram_02d108f4 = 0;
  FUN_ram_02e6dc78();
  return;
}
