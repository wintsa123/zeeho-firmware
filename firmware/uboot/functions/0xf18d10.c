// 功能：处理 import 命令，解析环境导入的格式选项与数据范围，拒绝冲突的格式标记。
// 名称：FUN_00f18d10
// 地址：0xf18d10
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f18d10(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  bool bVar10;
  int unaff_r9;
  char *pcVar11;
  int local_24 [2];

  uVar9 = 0;
  bVar7 = false;
  bVar10 = false;
  cVar8 = '\n';
  puVar6 = param_4;
  while( true ) {
    puVar5 = puVar6 + 1;
    param_3 = param_3 + -1;
    if (param_3 < 1) {
      return 0xffffffff;
    }
    pcVar11 = (char *)*puVar5;
    if (*pcVar11 != '-') break;
    for (; bVar1 = pcVar11[1], puVar6 = puVar5, bVar1 != 0; pcVar11 = pcVar11 + 1) {
      if (bVar1 == 99) {
        if (bVar7) {
LAB_00f18dd0:
          FUN_00f19ce4("## %s: only one of \"-b\", \"-c\" or \"-t\" allowed\n",*param_4);
          return 1;
        }
        bVar10 = true;
LAB_00f18da8:
        bVar7 = true;
        cVar8 = '\0';
      }
      else {
        if (bVar1 < 100) {
          if (bVar1 != 0x62) {
            return 0xffffffff;
          }
          if (bVar7) goto LAB_00f18dd0;
          goto LAB_00f18da8;
        }
        if (bVar1 == 100) {
          uVar9 = 1;
        }
        else {
          if (bVar1 != 0x74) {
            return 0xffffffff;
          }
          if (bVar7) goto LAB_00f18dd0;
          bVar7 = true;
          cVar8 = '\n';
        }
      }
    }
  }
  if (!bVar7) {
    FUN_00f19ce4("## Warning: defaulting to text format\n",*param_4);
  }
  iVar2 = FUN_00f58b4c(*puVar5,0,0x10);
  if (param_3 == 2) {
    iVar3 = FUN_00f58b4c(puVar6[2],0,0x10);
  }
  else {
    bVar7 = bVar10;
    if (param_3 != 1) {
      bVar7 = false;
    }
    iVar3 = 0;
    if (bVar7) {
      pcVar11 = "## Error: external checksum format must pass size\n";
      goto LAB_00f18ecc;
    }
    do {
      if ((*(char *)(iVar2 + iVar3) == cVar8) && (*(char *)(iVar2 + iVar3 + 1) == '\0'))
      goto LAB_00f18e78;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x100000);
    FUN_00f19ce4("## Warning: Input data exceeds %d bytes - truncated\n",0x100000);
LAB_00f18e78:
    iVar3 = iVar3 + 2;
    FUN_00f19ce4("## Info: input data size = %zu = 0x%zX\n",iVar3,iVar3);
  }
  if (bVar10) {
    iVar4 = iVar2 + 4;
    iVar3 = iVar3 + -8;
    iVar2 = iVar2 + 8;
    FUN_00f083a8(local_24,iVar4,4);
    iVar4 = FUN_00f57bec(0,iVar2,iVar3);
    if (iVar4 != local_24[0]) {
      pcVar11 = "## Error: bad CRC, import failed\n";
LAB_00f18ecc:
      FUN_00f19c9c(pcVar11);
      return 1;
    }
  }
  iVar2 = FUN_00f57470(&DAT_00f727e8,iVar2,iVar3,cVar8,uVar9 ^ 1,0,0);
  if (iVar2 == 0) {
    FUN_00f19ce4("ERROR: Environment import failed: errno = %d\n\nat %s:%d/%s()\n",_DAT_00f9d034,
                 "common/cmd_nvedit.c",0x41f,"do_env_import");
    return 1;
  }
  *(uint *)(unaff_r9 + 4) = *(uint *)(unaff_r9 + 4) | 0x80;
  return 0;
}
