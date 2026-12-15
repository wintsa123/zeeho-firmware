// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3bf42，操作全局量 DAT_ram_9c00a380，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e4665a
// 地址：0x2e4665a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e4665a(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1de88) = 0x8080808;
  *(undefined4 *)(unaff_gp + -0x1de84) = 0xa000a00;
  _DAT_ram_9c00a384 = *(undefined4 *)(unaff_gp + -0x1ecb4);
  _DAT_ram_9c00a388 = *(undefined4 *)(unaff_gp + -0x1ecb0);
  _DAT_ram_9c00a38c = *(undefined4 *)(unaff_gp + -0x1ecac);
  _DAT_ram_9c00a390 = *(undefined4 *)(unaff_gp + -0x1eca8);
  _DAT_ram_9c00a394 = *(undefined4 *)(unaff_gp + -0x1eca4);
  _DAT_ram_9c00a398 = *(undefined4 *)(unaff_gp + -0x1eca0);
  _DAT_ram_9c00a3a0 = *(undefined4 *)(unaff_gp + -0x1eccc);
  _DAT_ram_9c00a3a4 = *(undefined4 *)(unaff_gp + -0x1ecc8);
  _DAT_ram_9c00a3a8 = *(undefined4 *)(unaff_gp + -0x1ecc4);
  _DAT_ram_9c00a3ac = *(undefined4 *)(unaff_gp + -0x1ecc0);
  _DAT_ram_9c00a3b0 = *(undefined4 *)(unaff_gp + -0x1ecbc);
  _DAT_ram_9c00a3b4 = *(undefined4 *)(unaff_gp + -0x1ecb8);
  iVar1 = 6;
  do {
    iVar2 = iVar1 + 0x20;
    iVar1 = iVar1 + 1;
    *(undefined4 *)(&DAT_ram_9c00a380 + iVar2 * 4) = 0;
  } while (iVar1 != 0x80);
  _DAT_ram_9c00a3b8 = 0xa000a00;
  FUN_ram_02e3bf42();
  return 0;
}
