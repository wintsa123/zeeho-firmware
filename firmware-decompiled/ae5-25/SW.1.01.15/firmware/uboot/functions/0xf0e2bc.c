// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f197f0、FUN_00f57e40，使用字符串 "## Error: flags type check failure for "%s" <…"，并访问全局量 DAT_00f61c7d，按多分支选择处理路径。
// 名称：FUN_00f0e2bc
// 地址：0xf0e2bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0e2bc(undefined4 *param_1,byte *param_2,int param_3,uint param_4)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  byte *pbVar9;

  pbVar4 = &DAT_00f61c7d;
  if (param_3 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = param_1[1];
  }
  uVar6 = *param_1;
  pbVar9 = param_2;
  if (param_2 == (byte *)0x0) {
    pbVar9 = pbVar4;
  }
  if (param_3 == 1) goto switchD_00f0e2fc_default;
  pbVar4 = (byte *)((param_1[3] & 7) - 1);
  switch(pbVar4) {
  case (byte *)0x0:
    pbVar4 = pbVar9 + -1;
    do {
      pbVar4 = pbVar4 + 1;
      uVar5 = (uint)*pbVar4;
    } while (((&DAT_00f5df90)[uVar5] & 4) != 0);
    break;
  case (byte *)0x1:
    pbVar4 = pbVar9;
    if ((*pbVar9 == 0x30) && ((pbVar9[1] & 0xdf) == 0x58)) {
      pbVar4 = pbVar9 + 2;
    }
    do {
      param_2 = pbVar4;
      pbVar4 = param_2 + 1;
    } while (((&DAT_00f5df90)[*param_2] & 0x44) != 0);
    if ((*param_2 != 0) ||
       (((pbVar4 = pbVar9 + 2, param_2 == pbVar4 && (*pbVar9 == 0x30)) &&
        (pbVar4 = (byte *)(pbVar9[1] & 0xdf), pbVar4 == (byte *)0x58))))
    goto switchD_00f0e2fc_caseD_3;
    goto switchD_00f0e2fc_default;
  case (byte *)0x2:
    uVar5 = (uint)*pbVar9;
    if (((((uVar5 & 0xdf) != 0x59) && ((uVar5 & 0xdf) != 0x54)) && (1 < uVar5 - 0x30)) &&
       ((uVar5 & 0xd7) != 0x46)) goto switchD_00f0e2fc_caseD_3;
    uVar5 = (uint)pbVar9[1];
    break;
  case (byte *)0x3:
    goto switchD_00f0e2fc_caseD_3;
  default:
    goto switchD_00f0e2fc_default;
  }
  pbVar4 = (byte *)0x0;
  if (uVar5 != 0) {
switchD_00f0e2fc_caseD_3:
    FUN_00f19ce4("## Error: flags type check failure for \"%s\" <= \"%s\" (type: %c)\n",uVar6,pbVar9
                 ,(&DAT_00f5e212)[param_1[3] & 7],param_1,param_2);
    return 0xffffffff;
  }
switchD_00f0e2fc_default:
  if ((param_4 & 2) == 0) {
    if (param_3 != 1) {
      if (param_3 == 0) {
        if ((param_1[3] & 0x10) == 0) {
          return 0;
        }
        pcVar3 = "## Error: Can\'t create \"%s\"\n";
      }
      else {
        if (param_3 != 2) {
          return 0;
        }
        if ((param_1[3] & 0x20) == 0) {
          if ((param_1[3] & 0x40) == 0) {
            return 0;
          }
          puVar1 = (undefined1 *)FUN_00f197f0(uVar6);
          puVar7 = &DAT_00f61c7d;
          if (puVar1 != (undefined1 *)0x0) {
            puVar7 = puVar1;
          }
          FUN_00f19ce4("oldval: %s  defval: %s\n",uVar8,puVar7);
          iVar2 = FUN_00f57e40(uVar8,puVar7);
          if (iVar2 == 0) {
            return 0;
          }
        }
        pcVar3 = "## Error: Can\'t overwrite \"%s\"\n";
      }
      FUN_00f19ce4(pcVar3,uVar6);
      return 1;
    }
    if ((param_1[3] & 8) != 0) {
      FUN_00f19ce4("## Error: Can\'t delete \"%s\"\n",uVar6,pbVar4,param_1[3],param_1,param_2);
      return 1;
    }
  }
  return 0;
}
