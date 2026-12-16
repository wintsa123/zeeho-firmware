// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f34e、FUN_ram_02da20bc、FUN_ram_02da2020、FUN_ram_02da53c6、FUN_ram_02da44b2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da217c
// 地址：0x2da217c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da217c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + -0x1a24 + param_1 * 4);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x3ea) == '\x01')) {
    *(undefined1 *)(iVar2 + 0x3ea) = 0;
    iVar1 = FUN_ram_02d7f34e();
    iVar5 = unaff_gp + 0x1c460;
    iVar4 = unaff_gp + 0x1c43c;
    iVar3 = unaff_gp + 0x19160;
    if (iVar1 == 0) {
      if (*(int *)(unaff_gp + -0x1e08c) == 1) {
        *(undefined4 *)(unaff_gp + -0x1e0b4) = 0;
        *(undefined4 *)(unaff_gp + -0x1e08c) = 0;
      }
      FUN_ram_02da20bc(param_1,*(undefined4 *)(iVar5 + param_1 * 4),
                       *(undefined4 *)(iVar4 + param_1 * 4));
      if (*(int *)(iVar3 + param_1 * 4) != 0) {
        FUN_ram_02da2020(param_1);
      }
      FUN_ram_02da53c6(param_1,*(undefined4 *)(iVar5 + param_1 * 4),
                       param_1 * 0x2bc0 + *(int *)(iVar4 + param_1 * 4) * 0x118 + unaff_gp + 0x8438)
      ;
    }
    else {
      FUN_ram_02da20bc(param_1,*(undefined4 *)(iVar5 + param_1 * 4),
                       *(undefined4 *)(iVar4 + param_1 * 4));
      if (*(int *)(iVar3 + param_1 * 4) != 0) {
        FUN_ram_02da2020(param_1);
      }
      if (*(int *)(unaff_gp + -0x1e0b4) == 0) {
        *(undefined4 *)(unaff_gp + -0x1e0b4) = 1;
        *(undefined4 *)(unaff_gp + -0x1e08c) = 1;
      }
    }
    if (((*(int *)(unaff_gp + -0x1e08c) == 1) ||
        (*(int *)(unaff_gp + param_1 * 0x468 + 0x1b1b8) == 1)) &&
       (iVar1 = *(int *)(iVar5 + param_1 * 4), iVar1 != 0xff)) {
      FUN_ram_02da44b2(param_1,iVar1,
                       param_1 * 0x2bc0 + *(int *)(iVar4 + param_1 * 4) * 0x118 + unaff_gp + 0x8438)
      ;
    }
    iVar1 = FUN_ram_02da1968(iVar2);
    if (((iVar1 != 0) && (*(int *)(iVar3 + param_1 * 4) != 0)) &&
       (*(int *)(unaff_gp + (*(int *)(unaff_gp + 0x19120 + param_1 * 4) + param_1 * 0x14) * 0x20 +
                0x1a0b4) == 0)) {
      iVar1 = FUN_ram_02da205c();
      FUN_ram_02da1dc8(*(undefined4 *)(param_1 * 0x2bc0 + iVar1 * 0x118 + unaff_gp + 0x84a0),0,iVar2
                      );
    }
  }
  return;
}
