// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e63a40、FUN_ram_02e639a6、FUN_ram_02d10b6c、FUN_ram_02e64c20，使用字符串 "enter %s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e62742
// 地址：0x2e62742
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e62742(int param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = 0;
  FUN_ram_02e6339a("enter %s\n","iso9660_unmount");
  do {
    if (*(int *)(unaff_gp + 0x21a58 + iVar1 * 0x58) == param_1) {
      *(undefined4 *)(unaff_gp + 0x21a58 + iVar1 * 0x58) = 0;
      FUN_ram_02e63a40(iVar1);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  FUN_ram_02e639a6(param_1);
  *(char *)(unaff_gp + -0x1e30e) = *(char *)(unaff_gp + -0x1e30e) + -1;
  FUN_ram_02d10b6c(unaff_gp + param_1 * 0x34 + 0x210f4,0,0xc);
  FUN_ram_02e64c20(param_1);
  if (*(char *)(unaff_gp + -0x1e30e) == '\0') {
    FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + -0x1de78));
    FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + -0x1de7c));
    FUN_ram_02d1a5dc(*(undefined4 *)(unaff_gp + -0x1de70));
    FUN_ram_02d1a5dc(*(undefined4 *)(unaff_gp + -0x1de74));
    FUN_ram_02d1a5dc(*(undefined4 *)(unaff_gp + -0x1de6c));
  }
  return 0;
}
