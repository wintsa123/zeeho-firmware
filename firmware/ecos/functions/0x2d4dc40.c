// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d56ed8，使用字符串 "[PGC] All cell cmd pass in DVD_PGC_REPEAT_NON…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d4dc40
// 地址：0x2d4dc40
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4dc40(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;

  if ((param_1 == 0) || (param_1 == 3)) {
    FUN_ram_02e6869e("[PGC] All cell cmd pass in DVD_PGC_REPEAT_NONE and DVD_PGC_REPEAT_DISC\n");
    return 1;
  }
  if (param_1 == 1) {
    pcVar1 = "[PGC] All cell cmd block in DVD_PGC_REPEAT_CHAPTER\n";
  }
  else {
    if (param_1 == 2) {
      FUN_ram_02e6869e("[PGC] Check cell cmd valid in DVD_PGC_REPEAT_TITLE\n");
      iVar3 = **(int **)(unaff_gp + -0x25c8);
      uVar2 = FUN_ram_02d56ed8(iVar3 + ((uint)*(ushort *)(iVar3 + 0xf2) +
                                       (uint)*(ushort *)(iVar3 + 0xf0)) * 8 + 0xf6,
                               *(int *)(iVar3 + (*(byte *)((int)*(int **)(unaff_gp + -0x25c8) + 5) -
                                                1) * 0x18 + 0x55c) - 1U & 0xff,
                               *(int *)(unaff_gp + -0x25c4) + 0xdc);
      return uVar2;
    }
    pcVar1 = "[PGC] Undefined repeat mode\n";
  }
  FUN_ram_02e6869e(pcVar1);
  return 0;
}
