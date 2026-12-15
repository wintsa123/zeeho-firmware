// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc78dc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e1c9d6
// 地址：0x2e1c9d6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1c9d6(uint *param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + 0x1ff68);
  if ((*(int *)(unaff_gp + 0x1f860) == -1) && (2 < iVar2 - 100U)) {
    *param_1 = 0;
    *(undefined4 *)(unaff_gp + 0x1f818) = 0;
  }
  else if ((iVar2 == 8) || (iVar2 - 0x65U < 2)) {
    uVar1 = FUN_ram_02dc78dc();
    *param_1 = uVar1;
  }
  else {
    if (*(int *)(unaff_gp + 0x1f818) == 1) {
      if (*(int *)(unaff_gp + -0x1debc) != *(int *)(unaff_gp + 0x1f850)) {
        *(int *)(unaff_gp + 0x1f850) = *(int *)(unaff_gp + -0x1debc);
      }
    }
    else if (*(int *)(unaff_gp + 0x1f818) == 0) {
      *(undefined4 *)(unaff_gp + 0x1f850) = 0;
    }
    *param_1 = (uint)(*(int *)(unaff_gp + 0x1f850) != 0);
  }
  return 0;
}
