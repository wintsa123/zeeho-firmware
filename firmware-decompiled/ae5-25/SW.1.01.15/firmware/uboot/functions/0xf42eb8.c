// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f41528、FUN_00f42190、FUN_00f42758、FUN_00f58e68、FUN_00f42e34，操作全局量 LAB_00f43204、DAT_00f5d578，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f42eb8
// 地址：0xf42eb8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f42eb8(int *param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  char acStack_35 [9];
  undefined1 auStack_2c [11];
  byte local_21;

  iVar10 = param_1[6];
  iVar12 = param_1[7];
  FUN_00f41528(auStack_2c,iVar10,0xc);
  if ((local_21 & 0x20) != 0) {
    return 6;
  }
  if ((local_21 & 1) != 0) {
    *(char *)(iVar10 + 0xb) = (char)(local_21 & 0x20);
    uVar11 = 1;
    param_1[7] = local_21 & 0x20;
    do {
      FUN_00f41528(iVar10,auStack_2c,0xb);
      uVar8 = uVar11;
      if (5 < uVar11) {
        puVar4 = (ushort *)(iVar12 + -2);
        while( true ) {
          puVar4 = puVar4 + 1;
          uVar7 = (uint)*puVar4;
          if (uVar7 == 0) break;
          iVar5 = 0x10;
          do {
            uVar8 = (uVar7 & 1) + uVar8 * 2;
            if ((uVar8 & 0x10000) != 0) {
              uVar8 = uVar8 ^ 0x11021;
            }
            iVar5 = iVar5 + -1;
            uVar7 = uVar7 >> 1;
          } while (iVar5 != 0);
        }
      }
      uVar7 = 7;
      do {
        uVar6 = uVar7;
        uVar7 = (uVar8 & 0xf) + 0x30;
        cVar1 = (char)uVar7;
        if (0x39 < uVar7) {
          cVar1 = (char)(uVar8 & 0xf) + '7';
        }
        uVar7 = uVar6 - 1;
        uVar8 = uVar8 >> 4;
        acStack_35[uVar6 + 1] = cVar1;
      } while (uVar8 != 0);
      acStack_35[uVar6] = '~';
      for (uVar8 = 0; (uVar8 < uVar7 && (cVar1 = *(char *)(iVar10 + uVar8), cVar1 != ' '));
          uVar8 = uVar8 + 1) {
        bVar2 = cVar1 + 0x7f;
        bVar14 = 0x1d < bVar2;
        bVar13 = bVar2 == 0x1e;
        if (0x1e < bVar2) {
          bVar14 = 0x1b < (byte)(cVar1 + 0x20U);
          bVar13 = (byte)(cVar1 + 0x20U) == 0x1c;
        }
        if (!bVar14 || bVar13) {
          if (uVar8 == uVar6 - 2) break;
          uVar8 = uVar8 + 1;
        }
      }
      do {
        if (uVar7 < 8) {
          cVar1 = acStack_35[uVar7 + 1];
          uVar7 = uVar7 + 1;
        }
        else {
          cVar1 = ' ';
        }
        *(char *)(iVar10 + uVar8) = cVar1;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 8);
      iVar5 = FUN_00f42190(param_1,0);
      if ((iVar5 != 0) || (iVar5 = FUN_00f42758(param_1), iVar5 != 0)) {
        if (iVar5 != 4) {
          return iVar5;
        }
        *(byte *)(iVar10 + 0xb) = local_21;
        param_1[7] = iVar12;
        break;
      }
      uVar11 = uVar11 + 1;
      if (uVar11 == 100) {
        return 7;
      }
    } while( true );
  }
  if ((local_21 & 2) == 0) {
    iVar10 = 1;
  }
  else {
    for (iVar10 = 0; *(short *)(iVar12 + iVar10 * 2) != 0; iVar10 = iVar10 + 1) {
    }
    iVar10 = FUN_00f58e68(iVar10 + 0x19,0xd);
  }
  iVar12 = FUN_00f42e34(param_1,iVar10);
  if (iVar12 == 0) {
    uVar11 = iVar10 - 1;
    if (uVar11 != 0) {
      iVar12 = FUN_00f42190(param_1,*(ushort *)((int)param_1 + 6) - uVar11);
      if (iVar12 != 0) goto LAB_00f43204;
      uVar3 = FUN_00f41558(param_1[6]);
      do {
        iVar12 = FUN_00f41968(*param_1,param_1[4]);
        if (iVar12 != 0) goto LAB_00f43204;
        puVar9 = (undefined1 *)param_1[5];
        iVar12 = param_1[7];
        uVar7 = uVar11 & 0xff;
        puVar9[0xb] = 0xf;
        iVar5 = (uVar7 - 1) * 0xd;
        puVar9[0xd] = uVar3;
        puVar9[0xc] = 0;
        puVar9[0x1a] = 0;
        puVar9[0x1b] = 0;
        iVar10 = 0;
        uVar8 = 0;
        do {
          uVar6 = uVar8;
          if (uVar8 != 0xffff) {
            uVar6 = iVar5 << 1;
            iVar5 = iVar5 + 1;
          }
          bVar2 = (&DAT_00f5d578)[iVar10];
          iVar10 = iVar10 + 1;
          if (uVar8 != 0xffff) {
            uVar6 = (uint)*(ushort *)(iVar12 + uVar6);
          }
          puVar9[bVar2] = (char)uVar6;
          uVar8 = uVar6;
          if (uVar6 == 0) {
            uVar8 = 0xffff;
          }
          (puVar9 + bVar2)[1] = (char)(uVar6 >> 8);
        } while (iVar10 != 0xd);
        if ((uVar8 == 0xffff) || (*(short *)(iVar12 + iVar5 * 2) == 0)) {
          uVar7 = uVar7 | 0x40;
        }
        *puVar9 = (char)uVar7;
        *(undefined1 *)(*param_1 + 4) = 1;
        iVar12 = FUN_00f42590(param_1,0);
        if (iVar12 != 0) goto LAB_00f43204;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    iVar12 = FUN_00f41968(*param_1,param_1[4]);
    if (iVar12 == 0) {
      FUN_00f41544(param_1[5],0,0x20);
      FUN_00f41528(param_1[5],param_1[6],0xb);
      *(byte *)(param_1[5] + 0xc) = *(byte *)(param_1[6] + 0xb) & 0x18;
      *(undefined1 *)(*param_1 + 4) = 1;
    }
  }
LAB_00f43204:
  return iVar12;
}
