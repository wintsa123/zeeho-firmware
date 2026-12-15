// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1e321、0x1a24、0x1a28。
// 名称：FUN_ram_02d7d690
// 地址：0x2d7d690
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7d690(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  *(undefined1 *)(unaff_gp + -0x1e321) = 0;
  iVar1 = 0;
  do {
    iVar2 = *(int *)(unaff_gp + -0x1a24 + iVar1 * 4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0x20)) {
      *(undefined4 *)(unaff_gp + -0x1a24 + iVar1 * 4) = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if ((*(int *)(unaff_gp + -0x1a28) != 0) && (*(int *)(*(int *)(unaff_gp + -0x1a28) + 4) != 0x20)) {
    *(undefined4 *)(unaff_gp + -0x1a28) = 0;
  }
  *(undefined4 *)(unaff_gp + -0x1a3c) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(unaff_gp + -0x1e1dc) = 0;
  *(undefined4 *)(param_1 + 0xe78) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe84) = 0xffffffff;
  *(undefined4 *)(unaff_gp + -0x1dffc) = 0;
  return;
}
