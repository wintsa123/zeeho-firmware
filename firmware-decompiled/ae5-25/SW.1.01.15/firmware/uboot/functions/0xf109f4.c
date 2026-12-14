// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、CARRY4、partition、FUN_00f108f8、FUN_00f59054，使用字符串 "%s: offset %08llx beyond flash size %08llx "，并访问全局量 LAB_00f10d10，根据条件分支处理。
// 名称：FUN_00f109f4
// 地址：0xf109f4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f109f4(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int extraout_r1;
  char *pcVar8;
  int extraout_r1_00;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  bool bVar17;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;

  uVar12 = *(uint *)(param_1 + 0x10);
  uVar14 = *(uint *)(param_1 + 0x14);
  uVar9 = *(uint *)(param_2 + 0x18);
  uVar10 = *(uint *)(param_2 + 0x1c);
  if (*(int *)(param_2 + 0x14) == -1 && *(int *)(param_2 + 0x10) == -1) {
    *(uint *)(param_2 + 0x10) = uVar12 - uVar9;
    *(uint *)(param_2 + 0x14) = uVar14 - (uVar10 + (uVar12 < uVar9));
  }
  bVar17 = uVar14 <= uVar10;
  if (uVar10 == uVar14) {
    bVar17 = uVar12 <= uVar9;
  }
  if (bVar17 && (uVar10 != uVar14 || uVar9 != uVar12)) {
    FUN_00f19ce4("%s: offset %08llx beyond flash size %08llx\n",*(undefined4 *)(param_1 + 0x18),
                 uVar9,uVar10,uVar12,uVar14);
    return 1;
  }
  uVar2 = *(uint *)(param_2 + 0x10) + uVar9;
  uVar7 = *(int *)(param_2 + 0x14) + uVar10 + (uint)CARRY4(*(uint *)(param_2 + 0x10),uVar9);
  bVar17 = uVar10 <= uVar7;
  if (uVar7 == uVar10) {
    bVar17 = uVar9 <= uVar2;
  }
  if (!bVar17 || uVar7 == uVar10 && uVar2 == uVar9) {
    if (*(char *)(param_1 + 8) == '\x02') {
      pcVar8 = "nand";
    }
    else {
      pcVar8 = "nor";
      if (*(char *)(param_1 + 8) == '\x04') {
        pcVar8 = "onenand";
      }
    }
    pcVar3 = "%s%d: partition (%s) size too big\n";
  }
  else {
    bVar17 = uVar14 <= uVar7;
    if (uVar7 == uVar14) {
      bVar17 = uVar12 <= uVar2;
    }
    if (bVar17 && (uVar7 != uVar14 || uVar2 != uVar12)) {
      FUN_00f19ce4("%s: partitioning exceeds flash size\n",*(undefined4 *)(param_1 + 0x18));
      return 1;
    }
    iVar4 = FUN_00f108f8(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9));
    iVar5 = iRam00000034;
    uVar1 = uRam00000010;
    if (iVar4 != 0) {
      return 1;
    }
    bVar17 = iRam00000034 == 0;
    iVar4 = 0;
    *(undefined4 *)(param_2 + 0x28) = uRam00000010;
    if (bVar17) {
      local_2c = *(int *)(param_2 + 0x1c);
      uVar15 = *(undefined4 *)(param_2 + 0x18);
      local_30 = uVar15;
      if (local_2c == 0) {
        FUN_00f59054(uVar15,uVar1);
        local_30 = FUN_00f58e68(uVar15,uVar1);
        local_2c = 0;
        iVar5 = extraout_r1;
      }
      else {
        iVar5 = FUN_00f57c04(&local_30,uVar1);
      }
      uVar1 = uRam00000010;
      if (iVar5 == 0) {
        local_24 = *(int *)(param_2 + 0x14);
        uVar15 = *(undefined4 *)(param_2 + 0x10);
        local_28 = uVar15;
        if (local_24 == 0) {
          FUN_00f59054(uVar15,uRam00000010);
          local_28 = FUN_00f58e68(uVar15,uVar1);
          local_24 = 0;
          iVar5 = extraout_r1_00;
        }
        else {
          iVar5 = FUN_00f57c04(&local_28,uRam00000010);
        }
        if (iVar5 == 0) {
          return 0;
        }
LAB_00f10d10:
        if (*(char *)(param_1 + 8) == '\x02') {
          pcVar8 = "nand";
        }
        else {
          pcVar8 = "nor";
          if (*(char *)(param_1 + 8) == '\x04') {
            pcVar8 = "onenand";
          }
        }
        pcVar3 = "%s%d: partition (%s) size alignment incorrect\n";
      }
      else {
        if (*(char *)(param_1 + 8) == '\x02') {
          pcVar8 = "nand";
        }
        else {
          pcVar8 = "nor";
          if (*(char *)(param_1 + 8) == '\x04') {
            pcVar8 = "onenand";
          }
        }
        pcVar3 = "%s%d: partition (%s) start offsetalignment incorrect\n";
      }
    }
    else {
      for (; iVar4 < iVar5; iVar4 = iVar4 + 1) {
        iVar13 = 0;
        uVar9 = piRam00000038[iVar4 * 6];
LAB_00f10c1c:
        if (iVar13 != piRam00000038[iVar4 * 6 + 3]) {
          uVar10 = *(uint *)(param_2 + 0x18);
          iVar11 = *(int *)(param_2 + 0x1c);
          if (iVar11 != 0 || uVar10 != uVar9) goto code_r0x00f10c0c;
          iVar4 = 0;
          piVar6 = piRam00000038;
          do {
            iVar13 = *piVar6;
            for (iVar16 = 0; iVar16 != piVar6[3]; iVar16 = iVar16 + 1) {
              if (*(int *)(param_2 + 0x14) + iVar11 + (uint)CARRY4(*(uint *)(param_2 + 0x10),uVar10)
                  == 0 && *(uint *)(param_2 + 0x10) + uVar10 == iVar13) {
                return 0;
              }
              iVar13 = iVar13 + piVar6[2];
            }
            iVar4 = iVar4 + 1;
            piVar6 = piVar6 + 6;
          } while (iVar4 < iVar5);
          if (*(int *)(param_2 + 0x14) + iVar11 + (uint)CARRY4(*(uint *)(param_2 + 0x10),uVar10) ==
              0 && *(uint *)(param_2 + 0x10) + uVar10 == iVar13) {
            return 0;
          }
          goto LAB_00f10d10;
        }
      }
      if (*(char *)(param_1 + 8) == '\x02') {
        pcVar8 = "nand";
      }
      else {
        pcVar8 = "nor";
        if (*(char *)(param_1 + 8) == '\x04') {
          pcVar8 = "onenand";
        }
      }
      pcVar3 = "%s%d: partition (%s) start offset alignment incorrect\n";
    }
  }
  FUN_00f19ce4(pcVar3,pcVar8,*(undefined1 *)(param_1 + 9),*(undefined4 *)(param_2 + 8));
  return 1;
code_r0x00f10c0c:
  iVar13 = iVar13 + 1;
  uVar9 = uVar9 + piRam00000038[iVar4 * 6 + 2];
  goto LAB_00f10c1c;
}
