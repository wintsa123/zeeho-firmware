// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f19658、FUN_00f19590、FUN_00f57d98、FUN_00f19204，使用字符串 "mtdids"，并访问全局量 DAT_00f83bc8，根据条件分支处理。
// 名称：FUN_00f11e88
// 地址：0xf11e88
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f11e88(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 **ppuVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  int *piVar15;
  int *piVar16;
  int unaff_r9;
  undefined8 uVar17;
  char cStack_1039;
  undefined1 **ppuStack_1038;
  char *pcStack_1034;
  char acStack_1030 [16];
  undefined1 *apuStack_1020 [512];
  undefined1 *local_820 [512];

  ppuVar6 = apuStack_1020;
  if (_DAT_00f833ac == 0) {
    _DAT_00f83bc8 = (int *)&DAT_00f83bc8;
    _DAT_00f83bcc = (undefined4 *)&DAT_00f83bc8;
    _DAT_00f83bd0 = &DAT_00f83bd0;
    _DAT_00f83bd4 = &DAT_00f83bd0;
    FUN_00f57fa0(&DAT_00f83328,0,0x80);
    FUN_00f57fa0(&DAT_00f833c0,0,0x800);
    FUN_00f57fa0(&DAT_00f833b0,0,0x10);
    _DAT_00f833ac = 1;
  }
  pcVar5 = (char *)FUN_00f19658("mtdids");
  if ((*(uint *)(unaff_r9 + 4) & 0x80) == 0) {
    FUN_00f19590("mtdparts",apuStack_1020,0x800);
  }
  else {
    ppuVar6 = (undefined1 **)FUN_00f19658();
  }
  iVar7 = FUN_00f19658("partition");
  acStack_1030[0] = '\0';
  if (iVar7 != 0) {
    FUN_00f57d98(acStack_1030,iVar7,0x10);
  }
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "nand0=sp_spinand.0";
    FUN_00f19204("mtdids","nand0=sp_spinand.0");
  }
  uVar17 = FUN_00f57ed8(pcVar5);
  if ((uint)uVar17 < 0x80) {
    if (ppuVar6 == (undefined1 **)0x0) {
      FUN_00f19ce4("mtdparts variable not set, see \'help mtdparts\'\n");
    }
    else {
      uVar8 = FUN_00f57ed8(ppuVar6,(int)((ulonglong)uVar17 >> 0x20));
      if (0x7ff < uVar8) {
        pcVar5 = "mtdparts too long (> %d)\n";
        uVar12 = 0x800;
        goto LAB_00f11fb8;
      }
    }
    if ((DAT_00f83328 == '\0') || (iVar7 = FUN_00f57e40(&DAT_00f83328,pcVar5), iVar7 != 0)) {
      piVar10 = _DAT_00f83bc8;
      piVar16 = (int *)*_DAT_00f83bc8;
      pcStack_1034 = pcVar5;
      while (piVar10 != (int *)&DAT_00f83bc8) {
        iVar7 = *piVar10;
        piVar15 = (int *)piVar10[1];
        *(int **)(iVar7 + 4) = piVar15;
        *piVar15 = iVar7;
        *piVar10 = 0;
        piVar10[1] = 0;
        FUN_00f1a278();
        piVar10 = piVar16;
        piVar16 = (int *)*piVar16;
      }
      _DAT_00f83bc8 = (int *)&DAT_00f83bc8;
      DAT_00f83328 = '\0';
      bVar14 = true;
      _DAT_00f83bcc = (undefined4 *)&DAT_00f83bc8;
      while ((pcStack_1034 != (char *)0x0 && (*pcStack_1034 != '\0'))) {
        puVar9 = (undefined1 *)FUN_00f11bb8(pcStack_1034,&pcStack_1034,&cStack_1039,&ppuStack_1038);
        if (puVar9 != (undefined1 *)0x0) goto LAB_00f1220c;
        if (*pcStack_1034 != '=') {
          pcVar5 = "mtdids: incorrect <dev-num>\n";
LAB_00f121e0:
          FUN_00f19ce4(pcVar5);
          goto LAB_00f1220c;
        }
        pcStack_1034 = pcStack_1034 + 1;
        local_820[0] = puVar9;
        iVar7 = FUN_00f108f8(cStack_1039,(char)ppuStack_1038);
        pcVar4 = pcStack_1034;
        if (iVar7 != 0) goto LAB_00f12164;
        uVar12 = *(undefined4 *)(local_820[0] + 8);
        uVar13 = *(undefined4 *)(local_820[0] + 0xc);
        pcStack_1034 = (char *)FUN_00f57eac(pcStack_1034,0x2c);
        if (pcStack_1034 == (char *)0x0) {
          iVar7 = FUN_00f57ed8(pcVar4);
        }
        else {
          iVar7 = (int)pcStack_1034 - (int)pcVar4;
          pcStack_1034 = pcStack_1034 + 1;
        }
        if (iVar7 + 1 == 0) {
          pcVar5 = "mtdids: no <mtd-id> identifier\n";
          goto LAB_00f121e0;
        }
        for (piVar10 = _DAT_00f83bc8; piVar10 != (int *)&DAT_00f83bc8; piVar10 = (int *)*piVar10) {
          if (((char)piVar10[2] == cStack_1039) &&
             (*(char *)((int)piVar10 + 9) == (char)ppuStack_1038)) {
            if (cStack_1039 == '\x02') {
              pcVar5 = "nand";
            }
            else {
              pcVar5 = "nor";
              if (cStack_1039 == '\x04') {
                pcVar5 = "onenand";
              }
            }
            FUN_00f19ce4("device id %s%d redefined, please correct mtdids variable\n",pcVar5);
            goto LAB_00f1220c;
          }
        }
        puVar11 = (undefined4 *)FUN_00f1a4a8(iVar7 + 0x21);
        if (puVar11 == (undefined4 *)0x0) {
          pcVar5 = "out of memory\n";
          goto LAB_00f121e0;
        }
        FUN_00f57fa0(puVar11,0,iVar7 + 0x21);
        puVar11[4] = uVar12;
        puVar11[5] = uVar13;
        *(char *)((int)puVar11 + 9) = (char)ppuStack_1038;
        puVar11[6] = puVar11 + 8;
        *(char *)(puVar11 + 2) = cStack_1039;
        FUN_00f57d98(puVar11 + 8,pcVar4,iVar7);
        bVar14 = false;
        *(undefined1 *)(puVar11[6] + iVar7 + 1 + -1) = 0;
        puVar11[1] = puVar11;
        puVar3 = _DAT_00f83bcc;
        _DAT_00f83bcc = puVar11;
        *puVar11 = &DAT_00f83bc8;
        puVar11[1] = puVar3;
        *puVar3 = puVar11;
      }
      if (bVar14) {
LAB_00f1220c:
        piVar10 = _DAT_00f83bc8;
        piVar16 = (int *)*_DAT_00f83bc8;
        while (piVar10 != (int *)&DAT_00f83bc8) {
          iVar7 = *piVar10;
          piVar15 = (int *)piVar10[1];
          *(int **)(iVar7 + 4) = piVar15;
          *piVar15 = iVar7;
          *piVar10 = 0;
          piVar10[1] = 0;
          FUN_00f1a278();
          piVar10 = piVar16;
          piVar16 = (int *)*piVar16;
        }
LAB_00f12164:
        FUN_00f11608();
        goto LAB_00f11fbc;
      }
      bVar14 = true;
      FUN_00f57d98(&DAT_00f83328,pcVar5,0x80);
    }
    else {
      bVar14 = false;
    }
    if (ppuVar6 == (undefined1 **)0x0) {
      if (DAT_00f833c0 != '\0') {
        uVar12 = FUN_00f11608();
        return uVar12;
      }
    }
    else {
      if (((DAT_00f833c0 == '\0') || (iVar7 = FUN_00f57e40(&DAT_00f833c0,ppuVar6), iVar7 != 0)) ||
         (bVar14)) {
        pcStack_1034 = (char *)0x0;
        ppuStack_1038 = ppuVar6;
        iVar7 = FUN_00f11608();
        if (iVar7 == 0) {
          if ((*(uint *)(unaff_r9 + 4) & 0x80) == 0) {
            ppuStack_1038 = local_820;
            FUN_00f19590("mtdparts",ppuStack_1038,0x800);
          }
          else {
            ppuStack_1038 = (undefined1 **)FUN_00f19658("mtdparts");
          }
          iVar7 = FUN_00f57e6c(ppuStack_1038,"mtdparts=",9);
          if (iVar7 == 0) {
            ppuStack_1038 = (undefined1 **)((int)ppuStack_1038 + 9);
            bVar14 = true;
            while ((ppuStack_1038 != (undefined1 **)0x0 && (*(char *)ppuStack_1038 != '\0'))) {
              iVar7 = FUN_00f11698(ppuStack_1038,&ppuStack_1038,&pcStack_1034);
              pcVar5 = pcStack_1034;
              if ((iVar7 != 0) || (pcStack_1034 == (char *)0x0)) goto LAB_00f1241c;
              cVar1 = *(char *)(*(int *)(pcStack_1034 + 8) + 8);
              uVar2 = *(undefined1 *)(*(int *)(pcStack_1034 + 8) + 9);
              iVar7 = FUN_00f11648(cVar1,uVar2);
              pcVar4 = _DAT_00f83bd4;
              if (iVar7 != 0) {
                if (cVar1 == '\x02') {
                  pcVar5 = "nand";
                }
                else {
                  pcVar5 = "nor";
                  if (cVar1 == '\x04') {
                    pcVar5 = "onenand";
                  }
                }
                FUN_00f19ce4("device %s%d redefined, please correct mtdparts variable\n",pcVar5,
                             uVar2);
                goto LAB_00f1241c;
              }
              _DAT_00f83bd4 = pcVar5;
              *(undefined1 **)pcVar5 = &DAT_00f83bd0;
              *(char **)(pcVar5 + 4) = pcVar4;
              *(char **)pcVar4 = pcVar5;
              bVar14 = false;
            }
            if (bVar14) {
LAB_00f1241c:
              if (pcStack_1034 != (char *)0x0) {
                FUN_00f1a278();
              }
              FUN_00f115a4();
              goto LAB_00f11fbc;
            }
            if (_DAT_00f83bd0 != &DAT_00f83bd0) {
              FUN_00f57d98(&DAT_00f833c0,ppuVar6,0x800);
              _DAT_00f833a8 = _DAT_00f83bd0;
              DAT_00f83bc4 = 0;
              FUN_00f11054();
              goto LAB_00f124e0;
            }
            pcVar5 = "mtdparts_init: no valid partitions\n";
          }
          else {
            pcVar5 = "mtdparts variable doesn\'t start with \'mtdparts=\'\n";
          }
        }
        else {
          pcVar5 = "could not initialise device list\n";
        }
        FUN_00f19ce4(pcVar5);
        goto LAB_00f11fbc;
      }
LAB_00f124e0:
      if ((acStack_1030[0] == '\0') ||
         (iVar7 = FUN_00f57e40(acStack_1030,&DAT_00f833b0), iVar7 == 0)) {
        iVar7 = FUN_00f19658("partition");
        if (iVar7 == 0) {
          FUN_00f11054();
          return 0;
        }
      }
      else {
        iVar7 = FUN_00f11cc8(acStack_1030,local_820,&ppuStack_1038,&pcStack_1034);
        if (iVar7 == 0) {
          _DAT_00f833a8 = local_820[0];
          DAT_00f83bc4 = (char)ppuStack_1038;
          FUN_00f11054();
        }
      }
    }
    uVar12 = 0;
  }
  else {
    uVar12 = 0x80;
    pcVar5 = "mtdids too long (> %d)\n";
LAB_00f11fb8:
    FUN_00f19ce4(pcVar5,uVar12);
LAB_00f11fbc:
    uVar12 = 1;
  }
  return uVar12;
}
