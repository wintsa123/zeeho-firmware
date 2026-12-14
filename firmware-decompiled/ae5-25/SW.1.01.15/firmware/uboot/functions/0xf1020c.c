// 功能：处理 mmc 命令，检查卡设备并在扫描、设备切换和块传输等子命令间分派。
// 名称：FUN_00f1020c
// 地址：0xf1020c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f1020c(uint cmd,uint flag,uint argc,uint argv)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 local_24;

  piVar2 = DAT_00f106cc;
  if ((int)argc < 2) {
    return -1;
  }
  if (*DAT_00f106cc < 0) {
    iVar5 = FUN_00f369ec();
    if (iVar5 < 1) {
      uVar6 = DAT_00f106d0;
      goto LAB_00f10314;
    }
    *piVar2 = 0;
  }
  iVar5 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f106d4);
  if ((iVar5 == 0) || (iVar5 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f106d8), iVar5 == 0)) {
    if (argc != 2) {
      return -1;
    }
    iVar5 = FUN_00f356e4(*piVar2);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x14) = 0;
LAB_00f104e8:
      iVar5 = FUN_00f368b0(iVar5);
      return (uint)(iVar5 != 0);
    }
LAB_00f10298:
    iVar5 = *DAT_00f106cc;
    uVar6 = DAT_00f106dc;
    goto LAB_00f102a4;
  }
  iVar5 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f106e0);
  piVar3 = DAT_00f106cc;
  if (iVar5 == 0) {
    if (argc != 2) {
      return -1;
    }
    uVar11 = FUN_00f356e4(*piVar2);
    if ((int)uVar11 != 0) {
      FUN_00f368b0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      iVar5 = FUN_00f36940(*piVar3);
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0xb) != -1)) {
        FUN_00f34478();
        return 0;
      }
      uVar6 = DAT_00f106e4;
LAB_00f10314:
      FUN_00f19c9c(uVar6);
      return 1;
    }
    iVar5 = *piVar3;
    uVar6 = DAT_00f106dc;
    goto LAB_00f102a4;
  }
  iVar5 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f106e8);
  if (iVar5 == 0) {
    if (argc == 2) {
      FUN_00f36980(10);
      return 0;
    }
    return -1;
  }
  uVar11 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f106ec);
  if ((int)uVar11 != 0) {
    if (argc != 3) {
      if (argc == 5) {
        iVar5 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f10718);
        if (iVar5 == 0) {
          iVar5 = 1;
        }
        else {
          iVar5 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f1071c);
          if (iVar5 != 0) {
            return -1;
          }
          iVar5 = 2;
        }
      }
      else {
        if (argc != 4) {
          return -1;
        }
        iVar5 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f10720);
        if (iVar5 != 0) {
          return -1;
        }
        iVar5 = 3;
      }
      iVar8 = FUN_00f356e4(*piVar2);
      if (iVar5 == 3) {
        local_24 = 0;
        iVar7 = 2;
      }
      else {
        local_24 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
        iVar7 = 3;
      }
      uVar6 = FUN_00f58b4c(*(undefined4 *)(argv + iVar7 * 4),0,0x10);
      iVar7 = FUN_00f58b4c(*(undefined4 *)(argv + iVar7 * 4 + 4),0,0x10);
      if (iVar8 != 0) {
        FUN_00f19ce4(DAT_00f10724,*(undefined4 *)(argv + 4),*piVar2,uVar6,iVar7);
        FUN_00f368b0(iVar8);
        if ((iVar5 - 2U < 2) && (iVar9 = FUN_00f35428(iVar8), iVar9 == 1)) {
          FUN_00f19ce4(DAT_00f10728);
          return 1;
        }
        if (iVar5 == 2) {
          iVar5 = (**(code **)(iVar8 + 0x118))(*piVar2,uVar6,iVar7,local_24);
        }
        else if (iVar5 == 3) {
          iVar5 = (**(code **)(iVar8 + 0x11c))(*piVar2,uVar6,iVar7);
        }
        else {
          iVar5 = (**(code **)(iVar8 + 0x114))(*piVar2,uVar6,iVar7,local_24);
          FUN_00f05768(local_24,iVar7 << 9);
        }
        uVar6 = DAT_00f106f8;
        if (iVar5 != iVar7) {
          uVar6 = DAT_00f106fc;
        }
        FUN_00f19ce4(DAT_00f1072c,iVar5,*(undefined4 *)(argv + 4),uVar6);
        return (uint)(iVar5 != iVar7);
      }
      iVar5 = *piVar2;
      uVar6 = DAT_00f106dc;
      goto LAB_00f102a4;
    }
    iVar5 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f1070c);
    if (iVar5 != 0) {
      return -1;
    }
    iVar5 = FUN_00f356e4(*piVar2);
    uVar4 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
    if (iVar5 != 0) {
      iVar8 = FUN_00f3696c(iVar5,uVar4);
      uVar6 = DAT_00f106fc;
      if (iVar8 == 0) {
        uVar6 = DAT_00f10710;
      }
      FUN_00f19ce4(DAT_00f10714,uVar6);
      if (iVar8 != 0) {
        return iVar8;
      }
      *(undefined4 *)(iVar5 + 0x14) = 0;
      goto LAB_00f104e8;
    }
    goto LAB_00f10298;
  }
  if (argc == 2) {
    uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),*piVar2);
LAB_00f10380:
    uVar10 = 0xffffffff;
  }
  else {
    if (argc == 3) {
      uVar11 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,10);
      goto LAB_00f10380;
    }
    if (argc != 4) {
      return -1;
    }
    uVar6 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,10);
    uVar12 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,10);
    uVar11 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar6);
    uVar10 = (uint)uVar12;
    if (7 < (int)uVar10) {
      iVar5 = 7;
      uVar6 = DAT_00f106f0;
      goto LAB_00f102a4;
    }
  }
  iVar5 = (int)uVar11;
  uVar11 = FUN_00f356e4(iVar5,(int)((ulonglong)uVar11 >> 0x20));
  iVar8 = (int)uVar11;
  if (iVar8 != 0) {
    FUN_00f368b0(iVar8,(int)((ulonglong)uVar11 >> 0x20));
    if (uVar10 != 0xffffffff) {
      if (*(char *)(iVar8 + 0x5e) == -1) {
        FUN_00f19ce4(DAT_00f106f4);
        return 1;
      }
      if (uVar10 != *(byte *)(iVar8 + 0x5f)) {
        iVar7 = FUN_00f3597c(iVar5,uVar10);
        if (iVar7 == 0) {
          *(char *)(iVar8 + 0x5f) = (char)uVar10;
          uVar6 = DAT_00f106f8;
        }
        else {
          uVar6 = DAT_00f106fc;
        }
        FUN_00f19ce4(DAT_00f10700,uVar10,uVar6);
      }
    }
    cVar1 = *(char *)(iVar8 + 0x5e);
    *piVar2 = iVar5;
    if (cVar1 == -1) {
      FUN_00f19ce4(DAT_00f10704,iVar5);
      return 0;
    }
    FUN_00f19ce4(DAT_00f10708,iVar5,*(undefined1 *)(iVar8 + 0x5f));
    return 0;
  }
  uVar6 = DAT_00f106dc;
LAB_00f102a4:
  FUN_00f19ce4(uVar6,iVar5);
  return 1;
}
