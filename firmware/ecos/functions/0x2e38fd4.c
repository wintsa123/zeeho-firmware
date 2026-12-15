// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e389f0、FUN_ram_02e38a4a、FUN_ram_02d2787a、FUN_ram_02e38f94、FUN_ram_02e3a306，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e38fd4
// 地址：0x2e38fd4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e38fd4(uint param_1,uint param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  byte *pbVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int unaff_gp;

  piVar12 = (int *)(unaff_gp + 0x818);
  iVar13 = 0;
  iVar14 = unaff_gp + -0x1ed3c;
  do {
    if ((param_2 >> ((iVar13 + 3) * 2 & 0x1fU) & 3) == param_1) {
      if ((*(byte *)(piVar12 + 3) & 1) != 0) {
        *(byte *)(piVar12 + 3) = *(byte *)(piVar12 + 3) & 0xfe;
        if (*(char *)((int)piVar12 + 0xd) == '\0') {
          uVar9 = *(uint *)(unaff_gp + 0x814);
        }
        else {
          iVar4 = *piVar12;
          uVar9 = *(uint *)(iVar4 + 0xa8);
          if (*(char *)((int)piVar12 + 0xd) == '\x01') {
            *(uint *)(iVar4 + 0x9c) = *(uint *)(iVar4 + 0x9c) | 0x40;
          }
        }
        FUN_ram_02e389f0(iVar13);
        *(uint *)(*(int *)(unaff_gp + 0x854) + iVar13 * 0x80 + 8) = uVar9 & 0x3fffffff;
        FUN_ram_02e38a4a(iVar13);
      }
      bVar2 = *(byte *)(piVar12 + 3);
      if ((((bVar2 & 2) != 0) &&
          (*(byte *)(piVar12 + 3) = bVar2 & 0xfd, *(int *)(iVar14 + iVar13 * 4) == 0)) &&
         ((bVar2 >> 2 & 1) == 0)) {
        FUN_ram_02d2787a(iVar13 + 0x28);
      }
      bVar2 = *(byte *)(piVar12 + 3);
      if ((bVar2 & 8) != 0) {
        iVar4 = *(int *)(iVar14 + iVar13 * 4);
        *(byte *)(piVar12 + 3) = bVar2 & 0xf7;
        if ((iVar4 == 0) && ((bVar2 >> 2 & 1) == 0)) {
          *(byte *)(piVar12 + 3) = bVar2 & 0xf7 | 2;
        }
      }
      if ((*(byte *)(piVar12 + 3) & 4) != 0) {
        iVar4 = *(int *)(iVar14 + iVar13 * 4);
        bVar2 = *(byte *)(piVar12 + 3) & 0xfb;
        *(byte *)(piVar12 + 3) = bVar2;
        if (iVar4 == 0) {
          iVar4 = *(int *)(unaff_gp + 0x854) + iVar13 * 0x80;
          *(undefined4 *)(iVar4 + 8) = 0xffffffe0;
          *(undefined4 *)(iVar4 + 4) = 0;
          *(byte *)(piVar12 + 3) = bVar2 | 8;
        }
      }
      iVar4 = iVar13 * 0x80;
      for (piVar10 = (int *)*piVar12; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[0x2b]) {
        pbVar11 = (byte *)piVar10[0x2a];
        if (pbVar11 != (byte *)0x0) {
          if ((piVar10[0x27] & 1U) != 0) {
            piVar10[0x27] = piVar10[0x27] & 0xfffffffe;
            uVar9 = piVar10[0x13] + (piVar10[0x17] & 0xfU) * piVar10[0x16];
            iVar6 = piVar10[0x29];
            *(uint *)(pbVar11 + 0x1c) =
                 ((uVar9 & 0xff0000) << 8 | (uVar9 & 0xff000000) >> 8) >> 0x10 |
                 ((uVar9 & 0xff) << 8 | (uVar9 & 0xff00) >> 8) << 0x10;
            if (iVar6 != 0) {
              FUN_ram_02e38f94(piVar10);
            }
          }
          if (((int *)*piVar12 == piVar10) && (piVar10[0xd] == 4)) {
            FUN_ram_02e3a306(iVar13,*(undefined1 *)((int)piVar10 + 0x9b));
          }
          if ((piVar10[0x27] & 2U) != 0) {
            piVar10[0x27] = piVar10[0x27] & 0xfffffffd;
            if ((piVar10[0x18] == 1) || (piVar10[0x1f] == 1)) {
              bVar2 = *pbVar11 | 0x40;
            }
            else {
              bVar2 = *pbVar11 & 0xbf;
            }
            *pbVar11 = bVar2;
          }
          if ((piVar10[0x27] & 8U) != 0) {
            piVar10[0x27] = piVar10[0x27] & 0xfffffff7;
            if ((char)piVar10[0x26] == '\0') {
              bVar2 = pbVar11[2] & 0xef;
            }
            else {
              bVar2 = pbVar11[2] | 0x10;
            }
            pbVar11[2] = bVar2;
          }
          if ((piVar10[0x27] & 0x10U) != 0) {
            piVar10[0x27] = piVar10[0x27] & 0xffffffefU | 0x80;
            piVar10[1] = piVar10[0x20];
            piVar10[2] = piVar10[0x21];
            piVar10[3] = piVar10[0x22];
            piVar10[4] = piVar10[0x23];
            piVar10[5] = piVar10[0x24];
            piVar10[6] = piVar10[0x25];
            *(short *)(pbVar11 + 4) = (short)(piVar10[0x25] << 8);
            uVar1 = (ushort)piVar10[0x24];
            *(ushort *)(pbVar11 + 6) = ((uVar1 & 1) + uVar1) * 0x100 | (uVar1 + (uVar1 & 1)) * 0x100
            ;
            *(short *)(pbVar11 + 0x10) = (short)(piVar10[0x23] << 8);
            *(short *)(pbVar11 + 0x12) = (short)(piVar10[0x22] << 8);
            *(short *)(pbVar11 + 0x16) = (short)(piVar10[0x20] << 8);
          }
          if ((piVar10[0x27] & 4U) != 0) {
            piVar10[0x27] = piVar10[0x27] & 0xfffffffb;
            bVar2 = 4;
            if (piVar10[0x28] == 0) {
              bVar2 = 1;
            }
            bVar3 = pbVar11[2] & 0xfa;
            if (*(char *)((int)piVar10 + 0x99) != '\0') {
              bVar3 = bVar3 | bVar2;
            }
            pbVar11[2] = bVar3;
            pbVar11[3] = ~*(byte *)((int)piVar10 + 0x9a);
          }
          if ((piVar10[0x27] & 0x20U) != 0) {
            piVar10[0x27] = piVar10[0x27] & 0xffffffdf;
            *(short *)(pbVar11 + 8) = (short)(piVar10[4] << 8);
            *(short *)(pbVar11 + 10) = (short)(piVar10[3] << 8);
          }
          if ((piVar10[0x27] & 0x40U) != 0) {
            piVar8 = (int *)*piVar12;
            uVar9 = piVar10[0x27] & 0xffffffbf;
            piVar10[0x27] = uVar9;
            if (piVar8 == piVar10) {
              piVar10[0x27] = uVar9 | 0x280;
              FUN_ram_02e389f0(iVar13);
              iVar6 = *(int *)(unaff_gp + 0x854);
              iVar7 = iVar6 + iVar4;
              if (*(uint *)(iVar7 + 8) != (*(uint *)(unaff_gp + 0x814) & 0x3fffffff)) {
                *(uint *)(iVar7 + 8) = (uint)pbVar11 & 0x3fffffff;
              }
              iVar6 = iVar6 + iVar4;
              *(uint *)(iVar6 + 0x44) = piVar10[5] + (piVar10[5] & 1U);
              iVar7 = piVar10[6];
              *(undefined4 *)(iVar6 + 4) = 1;
              *(int *)(iVar6 + 0x4c) = iVar7;
              FUN_ram_02e38a4a(iVar13);
            }
          }
          if (((piVar10[0x27] & 0x80U) != 0) &&
             (piVar8 = (int *)*piVar12, piVar10[0x27] = piVar10[0x27] & 0xffffff7f,
             piVar8 == piVar10)) {
            FUN_ram_02e39f30(iVar13,piVar10 + 1,piVar10 + 7);
          }
          if ((piVar10[0x27] & 0x100U) != 0) {
            piVar10[0x27] = piVar10[0x27] & 0xfffffeff;
            bVar2 = 0;
            if (*(char *)((int)piVar10 + 0x65) != '\0') {
              bVar2 = 8;
            }
            pbVar11[2] = bVar2 | pbVar11[2] & 0xf7;
            pbVar11[0xc] = *(byte *)(piVar10 + 0x1a);
            pbVar11[0xd] = *(byte *)((int)piVar10 + 0x69);
            pbVar11[0xe] = *(byte *)((int)piVar10 + 0x6a);
            pbVar11[0xf] = *(byte *)((int)piVar10 + 0x6b);
          }
          if ((piVar10[0x27] & 0x200U) != 0) {
            piVar10[0x27] = piVar10[0x27] & 0xfffffdff;
            FUN_ram_02e389f0(iVar13);
            iVar6 = *(int *)(unaff_gp + 0x854);
            puVar5 = (uint *)(iVar6 + iVar4);
            uVar9 = 0;
            if ((char)piVar10[0x19] != '\0') {
              uVar9 = 0x100;
            }
            *puVar5 = uVar9 | *puVar5 & 0xfffffeff;
            iVar6 = iVar6 + *piVar10 * 0x80;
            *(uint *)(iVar6 + 0x58) = piVar10[0x1b] & 0xfff0fff;
            *(uint *)(iVar6 + 0x5c) = piVar10[0x1c] & 0xfff0fff;
            *(uint *)(iVar6 + 0x60) = piVar10[0x1d] & 0xfff0fff;
            *(uint *)(iVar6 + 100) = piVar10[0x1e] & 0xfff0fff;
            FUN_ram_02e38a4a(iVar13);
          }
        }
      }
    }
    iVar13 = iVar13 + 1;
    piVar12 = piVar12 + 5;
  } while (iVar13 != 3);
  return;
}
