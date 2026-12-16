// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cbae、FUN_ram_02d6cbbe、FUN_ram_02d6d0ee、FUN_ram_02e6869e，使用字符串 "Cannot find the Chapter\'s PTM!! "，并访问全局量 LAB_ram_02d6f024，根据条件分支处理。
// 名称：FUN_ram_02d6efa8
// 地址：0x2d6efa8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6efa8(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  piVar2 = (int *)FUN_ram_02d6cbae();
  iVar3 = FUN_ram_02d6cbbe();
  if ((char)piVar2[1] == '\0') {
    iVar6 = 0x15fea;
  }
  else {
    iVar6 = 90000;
  }
  uVar5 = (uint)*(ushort *)((int)piVar2 + 10);
  uVar7 = iVar6 * param_1;
  uVar10 = 0;
  for (uVar9 = uVar5; uVar9 < uVar5 + *(ushort *)(piVar2 + 3); uVar9 = uVar9 + 1 & 0xffff) {
    iVar6 = uVar9 * 0x14 + -0x14 + *(int *)(*piVar2 + 8);
    uVar8 = *(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8);
    if (uVar7 <= uVar8) {
      *(short *)(piVar2 + 2) = (short)uVar9;
      uVar1 = *(ushort *)(iVar6 + 4);
      uVar8 = 0;
      *(uint *)(*(int *)(iVar3 + (uVar9 - uVar5) * 0x14 + 0x10) + 0x1c) = uVar7;
      goto LAB_ram_02d6f024;
    }
    uVar7 = uVar7 - uVar8;
    uVar10 = uVar10 + *(ushort *)(iVar6 + 4) & 0xffff;
  }
  pcVar4 = "Cannot find the Chapter\'s PTM!!\n";
  goto LAB_ram_02d6f048;
  while (iVar3 = uVar8 * 4, uVar8 = uVar8 + 1,
        (uint)(*(int *)(*(int *)(iVar6 + 0x10) + iVar3) - *(int *)(iVar6 + 8)) <= uVar7) {
LAB_ram_02d6f024:
    uVar9 = uVar8 & 0xffff;
    if (uVar1 <= uVar9) break;
  }
  if ((uVar9 + uVar10 & 0xffff) != 0) {
    FUN_ram_02d6d0ee();
    return;
  }
  pcVar4 = "Cannot find the Chapter!!\n";
LAB_ram_02d6f048:
  FUN_ram_02e6869e(pcVar4);
  return;
}
