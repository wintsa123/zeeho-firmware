// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1aa94、FUN_00f57f28、FUN_00f58e68、FUN_00f57c04、FUN_00f49ca0，使用字符串 "Failed to allocate memory "，并访问全局量 DAT_00f97f84，根据条件分支处理。
// 名称：FUN_00f466fc
// 地址：0xf466fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f466fc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  int local_28;
  int local_24;

  piVar1 = (int *)FUN_00f1aa94(1,0xe68);
  iVar2 = FUN_00f57f28(param_1);
  if (piVar1 == (int *)0x0 || iVar2 == 0) {
    pcVar3 = "Failed to allocate memory\n";
  }
  else if (param_2 < 1) {
    iVar7 = param_2 * 0xb8;
    iVar4 = iVar2;
    if (param_4 == 0) {
      local_24 = *(int *)(&DAT_00f97f84 + iVar7);
      local_28 = *(int *)(&DAT_00f97f80 + iVar7);
      if (local_24 == 0) {
        iVar4 = FUN_00f58e68();
        local_24 = 0;
        local_28 = iVar4;
      }
      else {
        iVar4 = FUN_00f57c04(&local_28,*(int *)(&DAT_00f97f88 + iVar7) + -1);
      }
      param_4 = local_28;
    }
    if (param_3 <= param_4) {
      iVar12 = *(int *)(&DAT_00f9801c + iVar7);
      FUN_00f49ca0(iVar4);
      while( true ) {
        do {
          puVar5 = (undefined4 *)FUN_00f49cbc();
          if (puVar5 == (undefined4 *)0x0) {
            FUN_00f57fa0(piVar1,0,0xe68);
            iVar11 = *(int *)(&DAT_00f97f8c + iVar7);
            uVar6 = *(undefined4 *)(&DAT_00f97f88 + iVar7);
            *piVar1 = iVar2;
            piVar1[0x26] = iVar7 + 0xf97f78;
            piVar1[5] = param_3;
            piVar1[6] = param_4;
            iVar7 = FUN_00f58e68(uVar6,iVar11);
            piVar1[7] = 5;
            iVar4 = *(int *)(iVar12 + 0x1d0);
            piVar1[2] = iVar11;
            uVar10 = *(uint *)(iVar4 + 0xa04);
            piVar1[0xc] = 1;
            if (uVar10 < 0x1c) {
              piVar1[1] = 1;
            }
            piVar1[9] = 1;
            piVar1[8] = 10;
            piVar1[3] = iVar7;
            piVar1[0x16] = (int)FUN_00f54a60;
            piVar1[0x17] = (int)FUN_00f54bbc;
            piVar1[0x13] = (int)&LAB_00f549ec;
            piVar1[0x14] = (int)&LAB_00f54a58;
            piVar1[0x18] = (int)&LAB_00f54df0;
            piVar1[0x19] = (int)FUN_00f54e48;
            FUN_00f49c3c(piVar1);
            pcVar3 = "";
            if (piVar1[1] != 0) {
              pcVar3 = "using inband tags";
            }
            FUN_00f19ce4("Configures yaffs mount %s: dev %d start block %d, end block %d %s\n",iVar2
                         ,param_2,param_3,param_4,pcVar3);
            return;
          }
          iVar4 = FUN_00f57e40(*puVar5,iVar2);
          if (iVar4 == 0) {
            pcVar3 = "Mount point name already used\n";
            goto LAB_00f467e4;
          }
        } while (puVar5[0x26] != iVar7 + 0xf97f78);
        iVar9 = puVar5[6];
        iVar8 = puVar5[5];
        bVar13 = SBORROW4(iVar8,param_3);
        iVar4 = iVar8 - param_3;
        iVar11 = iVar8;
        if (iVar8 <= param_3) {
          bVar13 = SBORROW4(param_3,iVar9);
          iVar4 = param_3 - iVar9;
          iVar11 = iVar9;
        }
        if (iVar11 == param_3 || iVar4 < 0 != bVar13) break;
        bVar14 = SBORROW4(param_3,iVar8);
        iVar4 = param_3 - iVar8;
        bVar13 = param_3 == iVar8;
        if (iVar8 < param_3) {
          bVar14 = SBORROW4(param_4,iVar9);
          iVar4 = param_4 - iVar9;
          bVar13 = param_4 == iVar9;
        }
        if ((iVar8 <= param_4 && (bVar13 || iVar4 < 0 != bVar14)) ||
           (iVar9 <= param_4 && param_3 <= iVar9)) break;
      }
      FUN_00f19ce4("Region overlaps with partition %s\n",*puVar5);
      goto LAB_00f46938;
    }
    pcVar3 = "Bad start/end\n";
  }
  else {
    pcVar3 = "Flash device invalid\n";
  }
LAB_00f467e4:
  FUN_00f19ce4(pcVar3);
LAB_00f46938:
  FUN_00f1a278(piVar1);
  FUN_00f1a278(iVar2);
  return;
}
