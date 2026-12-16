// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da39b6、FUN_ram_02dc7bd0、FUN_ram_02dc6838、FUN_ram_02e38ede、FUN_ram_02e393e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc6ba6
// 地址：0x2dc6ba6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc6ba6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  *(undefined1 *)(unaff_gp + -0xaa7) = 1;
  FUN_ram_02da39b6(FUN_ram_02dc6ba6);
  iVar1 = FUN_ram_02dc7bd0();
  iVar2 = *(int *)(unaff_gp + -0x1e1a8);
  if ((iVar1 != 1) && (*(ushort *)(iVar2 + 0x14) != 0xffff)) {
    uVar3 = (uint)*(ushort *)((uint)*(ushort *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x2c) + 0x74);
    if (uVar3 == 0xffff) {
      *(undefined4 *)(unaff_gp + -0xae0) = param_3;
      *(undefined4 *)(unaff_gp + -0xadc) = param_4;
    }
    else {
      *(undefined4 *)(unaff_gp + -0xae0) = *(undefined4 *)(*(int *)(iVar2 + 0x2c) + uVar3 + 100);
      *(undefined4 *)(unaff_gp + -0xadc) = 0;
    }
    *(undefined4 *)(unaff_gp + -0xad8) = param_1;
    return;
  }
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0x7c) != '\0') {
      FUN_ram_02dc6838();
      if ((*(int *)(unaff_gp + -0x1de34) < 0) ||
         ((*(int *)(unaff_gp + -0x1de34) == 0 &&
          (*(uint *)(unaff_gp + -0x1de38) < *(uint *)(*(int *)(unaff_gp + -0x1e1a8) + 8))))) {
        iVar1 = FUN_ram_02e38ede(*(undefined4 *)(unaff_gp + -0xab4),
                                 *(undefined1 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7d),0,0);
        if (iVar1 != 0) {
          return;
        }
        if (*(char *)(unaff_gp + -0xa6a) != '\0') {
          FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0xab4),0);
        }
        *(undefined4 *)(unaff_gp + -0xaf0) = 1;
        FUN_ram_02da39a8(FUN_ram_02dc6fca,8,*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 8),0);
      }
    }
    *(undefined1 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7c) = 0;
  }
  return;
}
