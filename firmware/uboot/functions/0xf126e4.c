// 功能：处理 mtdparts 命令，分派 MTD 分区配置与查询操作，处理默认配置和设备列表。
// 名称：FUN_00f126e4
// 地址：0xf126e4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f126e4(uint cmd,uint flag,uint argc,uint argv)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  byte bVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  char local_72;
  char local_71;
  undefined4 local_70;
  int *local_6c;
  int local_68 [2];
  int *local_60;
  uint uStack_5c;

  uVar18 = CONCAT44(flag,cmd);
  if (argc == 2) {
    iVar6 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f12cec);
    if (iVar6 == 0) {
      FUN_00f19204(DAT_00f12cf4,DAT_00f12cf0);
      FUN_00f19204(DAT_00f12cfc,DAT_00f12cf8);
      FUN_00f19204(DAT_00f12d00,0);
      FUN_00f11e88();
      return 0;
    }
    uVar18 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f12d04);
    if ((int)uVar18 == 0) {
      FUN_00f11e88();
      FUN_00f19204(DAT_00f12cfc,0);
      iVar6 = FUN_00f11608();
      return iVar6;
    }
  }
  iVar6 = FUN_00f11e88((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  uVar8 = DAT_00f12d0c;
  piVar1 = DAT_00f12d08;
  if (iVar6 != 0) {
    return 1;
  }
  if (argc == 1) {
    for (piVar11 = (int *)*DAT_00f12d08; piVar11 != piVar1; piVar11 = (int *)*piVar11) {
      iVar6 = piVar11[2];
      if (*(char *)(iVar6 + 8) == '\x02') {
        uVar9 = DAT_00f12d14;
      }
      else {
        uVar9 = DAT_00f12d10;
        if (*(char *)(iVar6 + 8) != '\x04') {
          uVar9 = uVar8;
        }
      }
      FUN_00f19ce4(DAT_00f12d18,uVar9,*(undefined1 *)(iVar6 + 9),*(undefined4 *)(iVar6 + 0x18),
                   (short)piVar11[3]);
      FUN_00f19ce4(DAT_00f12d1c);
      iVar6 = 0;
      for (piVar12 = (int *)piVar11[4]; piVar12 != piVar11 + 4; piVar12 = (int *)*piVar12) {
        FUN_00f19ce4(DAT_00f12d20,iVar6,piVar12[2],piVar12[9],piVar12[4],piVar12[5],piVar12[6],
                     piVar12[7],piVar12[9]);
        iVar6 = iVar6 + 1;
      }
    }
    if ((int *)*piVar11 == piVar11) {
      FUN_00f19ce4(DAT_00f12d24);
    }
    pcVar2 = DAT_00f12d2c;
    piVar1 = DAT_00f12d28;
    if (*DAT_00f12d28 != 0) {
      iVar6 = FUN_00f10e70(*DAT_00f12d28,*DAT_00f12d2c);
      if (iVar6 == 0) {
        FUN_00f19ce4(DAT_00f12d34);
      }
      else {
        cVar3 = *(char *)(*(int *)(*piVar1 + 8) + 8);
        if (cVar3 == '\x02') {
          uVar8 = DAT_00f12d14;
        }
        else {
          uVar8 = DAT_00f12d10;
          if (cVar3 != '\x04') {
            uVar8 = DAT_00f12d0c;
          }
        }
        FUN_00f19ce4(DAT_00f12d30,uVar8,*(undefined1 *)(*(int *)(*piVar1 + 8) + 9),*pcVar2,
                     *(undefined4 *)(iVar6 + 8));
      }
    }
    FUN_00f19ce4(DAT_00f12d38);
    FUN_00f19ce4(DAT_00f12d3c,DAT_00f12cf0);
    FUN_00f19c9c(DAT_00f12d40);
    FUN_00f19c9c(DAT_00f12cf8);
    FUN_00f19c9c(DAT_00f12d44);
    return 0;
  }
  if (argc - 5 < 2) {
    iVar6 = FUN_00f57e6c(*(undefined4 *)(argv + 4),DAT_00f12d48,3);
    if (iVar6 != 0) {
      return -1;
    }
    iVar6 = FUN_00f11bb8(*(undefined4 *)(argv + 8),0,&local_72,&local_71);
    if (iVar6 != 0) {
      return 1;
    }
    for (puVar13 = (undefined4 *)*DAT_00f12d4c; puVar13 != DAT_00f12d4c;
        puVar13 = (undefined4 *)*puVar13) {
      if ((*(char *)(puVar13 + 2) == local_72) && (*(char *)((int)puVar13 + 9) == local_71)) {
        cVar3 = FUN_00f57ed8(puVar13[6]);
        cVar4 = FUN_00f57ed8(*(undefined4 *)(argv + 0xc));
        cVar5 = FUN_00f57ed8(*(undefined4 *)(argv + 0x10));
        cVar5 = cVar3 + cVar4 + '\x01' + cVar5;
        bVar15 = cVar5 + 2;
        if ((*(int *)(argv + 0x14) != 0) && (iVar6 = FUN_00f57ed8(), iVar6 == 2)) {
          bVar15 = cVar5 + 4;
        }
        if (0x3f < bVar15) {
          uVar8 = DAT_00f12d54;
          goto LAB_00f12ccc;
        }
        iVar6 = *(int *)(argv + 0x14);
        if (*(int *)(argv + 0x14) == 0) {
          iVar6 = DAT_00f12d58;
        }
        FUN_00f58d88(&local_60,DAT_00f12d5c,puVar13[6],*(undefined4 *)(argv + 0xc),
                     *(undefined4 *)(argv + 0x10),iVar6);
        iVar6 = FUN_00f11698(&local_60,0,&local_6c);
        if (iVar6 != 0) {
          return 1;
        }
        if (local_6c == (int *)0x0) {
          return 1;
        }
        iVar16 = local_6c[4];
        iVar6 = FUN_00f108f8(*(undefined1 *)(local_6c[2] + 8),*(undefined1 *)(local_6c[2] + 9),
                             &local_70);
        if (iVar6 != 0) {
          return 1;
        }
        iVar6 = FUN_00f57e40(*(int *)(argv + 4) + 3,DAT_00f12d60);
        if (iVar6 == 0) {
          FUN_00f10d78(local_70,iVar16,local_68);
          FUN_00f1927c(DAT_00f12d64,local_68[0]);
        }
        piVar11 = local_6c;
        iVar6 = FUN_00f11648(*(undefined1 *)(local_6c[2] + 8),*(undefined1 *)(local_6c[2] + 9));
        piVar1 = DAT_00f12d08;
        if (iVar6 != 0) {
          iVar7 = FUN_00f109f4(*(undefined4 *)(iVar6 + 8),iVar16);
          if ((iVar7 != 0) || (iVar6 = FUN_00f11110(iVar6,iVar16), iVar6 != 0)) {
            FUN_00f1122c(local_6c);
            return 1;
          }
          goto LAB_00f12cbc;
        }
        bVar17 = (int *)*DAT_00f12d08 == DAT_00f12d08;
        if (bVar17) {
          *DAT_00f12d28 = (int)piVar11;
          *DAT_00f12d2c = '\0';
        }
        puVar13 = (undefined4 *)piVar1[1];
        piVar1[1] = (int)piVar11;
        *piVar11 = (int)piVar1;
        piVar11[1] = (int)puVar13;
        *puVar13 = piVar11;
        goto LAB_00f12c04;
      }
    }
    uVar9 = *(undefined4 *)(argv + 8);
    uVar8 = DAT_00f12d50;
LAB_00f12c18:
    FUN_00f19ce4(uVar8,uVar9);
    return 1;
  }
  if (argc == 3) {
    iVar6 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f12d68);
    if (iVar6 != 0) {
      return -1;
    }
    uVar9 = *(undefined4 *)(argv + 8);
    iVar6 = FUN_00f11cc8(uVar9,local_68,&local_6c,&local_60);
    piVar1 = local_60;
    pcVar2 = DAT_00f12d2c;
    if (iVar6 != 0) {
      uVar8 = DAT_00f12d70;
      goto LAB_00f12c18;
    }
    if (*(short *)(local_68[0] + 0xc) == 1) {
      iVar6 = FUN_00f1122c(local_68[0]);
      if (iVar6 != 0) {
        return 1;
      }
      goto LAB_00f12cbc;
    }
    if ((local_68[0] == *DAT_00f12d28) &&
       (piVar11 = (int *)FUN_00f10e70(local_68[0],*DAT_00f12d2c), piVar11 != (int *)0x0)) {
      if (piVar11 == piVar1) {
        FUN_00f19ce4(DAT_00f12d6c);
        cVar3 = '\0';
LAB_00f12bcc:
        *pcVar2 = cVar3;
      }
      else {
        uVar10 = piVar1[7];
        uVar14 = piVar11[7];
        bVar17 = uVar14 <= uVar10;
        if (uVar10 == uVar14) {
          bVar17 = (uint)piVar11[6] <= (uint)piVar1[6];
        }
        if (!bVar17 || uVar10 == uVar14 && piVar1[6] == piVar11[6]) {
          cVar3 = *pcVar2 + -1;
          goto LAB_00f12bcc;
        }
      }
      bVar17 = true;
    }
    else {
      bVar17 = false;
    }
    iVar6 = *piVar1;
    piVar11 = (int *)piVar1[1];
    *(int **)(iVar6 + 4) = piVar11;
    *piVar11 = iVar6;
    *piVar1 = 0;
    piVar1[1] = 0;
    FUN_00f1a278(piVar1);
    *(short *)(local_68[0] + 0xc) = *(short *)(local_68[0] + 0xc) + -1;
LAB_00f12c04:
    if (bVar17) {
      FUN_00f11054();
      goto LAB_00f12cbc;
    }
  }
  else {
    if (argc != 2) {
      return -1;
    }
    iVar6 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f12d74);
    piVar1 = DAT_00f12d08;
    if (iVar6 != 0) {
      return -1;
    }
    for (piVar11 = (int *)*DAT_00f12d08; piVar11 != piVar1; piVar11 = (int *)*piVar11) {
      iVar6 = FUN_00f108f8(*(undefined1 *)(piVar11[2] + 8),*(undefined1 *)(piVar11[2] + 9),local_68)
      ;
      if (iVar6 != 0) {
        return 1;
      }
      piVar12 = (int *)piVar11[4];
      local_60 = (int *)0x0;
      uStack_5c = 0;
      for (; piVar12 != piVar11 + 4; piVar12 = (int *)*piVar12) {
        uVar10 = piVar12[7];
        bVar17 = uVar10 <= uStack_5c;
        if (uStack_5c == uVar10) {
          bVar17 = (int *)piVar12[6] <= local_60;
        }
        if (bVar17 && (uStack_5c != uVar10 || local_60 != (int *)piVar12[6])) {
          piVar12[6] = (int)local_60;
          piVar12[7] = uStack_5c;
        }
        FUN_00f10d78(local_68[0],piVar12,&local_60);
      }
    }
  }
  FUN_00f10fa0();
LAB_00f12cbc:
  iVar6 = FUN_00f112a8();
  if (iVar6 == 0) {
    return 0;
  }
  uVar8 = DAT_00f12d78;
LAB_00f12ccc:
  FUN_00f19ce4(uVar8);
  return 1;
}
