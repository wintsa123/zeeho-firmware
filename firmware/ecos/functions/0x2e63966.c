// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e63966
// 地址：0x2e63966
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e63966(void)

{
  int iVar1;
  int unaff_gp;

  if (*(char *)(unaff_gp + 0x2d6c) == '\0') {
    *(undefined2 *)(unaff_gp + 0x2d70) = 0;
    *(undefined1 *)(unaff_gp + 0x2d6c) = 1;
  }
  iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x1de7c),0);
  if (iVar1 != 0) {
    return -1;
  }
  iVar1 = 0;
  if (*(char *)(unaff_gp + 0x2d70) != '\0') {
    if (*(char *)(unaff_gp + 0x2d71) != '\0') {
      return -1;
    }
    iVar1 = 1;
  }
  *(undefined1 *)(unaff_gp + 0x2d70 + iVar1) = 1;
  return iVar1;
}
