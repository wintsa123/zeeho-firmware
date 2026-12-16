// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3880、0x37ec、0x37f8。
// 名称：FUN_ram_02e69626
// 地址：0x2e69626
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69626(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + 0x3880);
  if (((*(int *)(iVar2 + 0x2c) != 0) && (*(int *)(unaff_gp + 0x37ec) == 0)) &&
     (*(int *)(iVar2 + 0x4c) == 0)) {
    iVar1 = unaff_gp + 0x37f8 + *(int *)(iVar2 + 0x24) * 4;
    if (*(undefined4 **)(iVar1 + 4) != (undefined4 *)0x0) {
      *(undefined4 *)(iVar1 + 4) = **(undefined4 **)(iVar1 + 4);
    }
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 != 0) {
      iVar1 = iVar1 + -0x1c;
    }
    if (iVar1 != iVar2) {
      *(undefined4 *)(unaff_gp + 0x387c) = 1;
    }
    *(undefined4 *)(unaff_gp + 0x37ec) = 5;
  }
  return;
}
