// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a0cc、FUN_ram_02d10b6c、FUN_ram_02d49226、FUN_ram_02e6a23e，操作全局量 LAB_ram_02d49898、LAB_ram_02d4984a，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d4961c
// 地址：0x2d4961c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4961c(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;

  if (param_2 == 2) {
    iVar15 = 0xb;
    uVar16 = 1;
  }
  else {
    if (param_2 != 0) {
      return 0xffffffff;
    }
    iVar15 = 8;
    uVar16 = 0;
  }
  puVar3 = (undefined1 *)FUN_ram_02e6a0cc(0x800);
  if (puVar3 != (undefined1 *)0x0) {
    FUN_ram_02d10b6c(param_1,0,0x416);
    FUN_ram_02d10b6c(puVar3,0,0x800);
    iVar4 = FUN_ram_02d49226(param_2,1,uVar16,4,puVar3);
    if ((iVar4 == 0) && (uVar14 = (uint)CONCAT11(*puVar3,puVar3[1]), uVar14 + 1 < 0x800)) {
      FUN_ram_02d10b6c(puVar3,0,0x800);
      iVar4 = FUN_ram_02d49226(param_2,1,uVar16,uVar14 + 3 & 0xfffe,puVar3);
      if (iVar4 == 0) {
        uVar6 = (uint)(byte)puVar3[3];
        if (param_2 == 0) {
          uVar5 = (uint)(byte)puVar3[2];
        }
        else {
          uVar5 = 0;
          uVar6 = 0;
        }
        *(ushort *)(param_1 + 0xe) = (ushort)(byte)puVar3[3];
        pbVar10 = puVar3 + 0xc;
        for (iVar4 = 4; iVar4 < (int)(uVar14 - 2); iVar4 = iVar4 + iVar15) {
          cVar11 = (pbVar10[-7] & 0xf | pbVar10[-7]) << 4;
          if (param_2 == 2) {
            if (iVar4 == 0x7f7) break;
            uVar7 = (uint)pbVar10[-5];
            if (uVar7 < 0xa3) {
              if (uVar7 == 0xa0) {
                if (pbVar10[-8] == 1) {
                  uVar5 = (uint)*pbVar10;
                }
                uVar7 = 100;
              }
              else if (uVar7 == 0xa1) {
                uVar6 = (uint)*pbVar10;
                uVar7 = 0x65;
              }
              else if (uVar7 == 0xa2) {
                uVar7 = 0x66;
              }
              else if (100 < uVar7) goto LAB_ram_02d49898;
              iVar8 = param_1 + uVar7 * 10;
              *(byte *)(iVar8 + 0x10) = pbVar10[-8];
              *(char *)(iVar8 + 0x11) = cVar11;
              *(uint *)(iVar8 + 0x12) =
                   (uint)pbVar10[1] << 8 | (uint)*pbVar10 << 0x10 | (uint)pbVar10[2];
              if (uVar7 < 100) {
                if (uVar7 == uVar6) {
                  uVar13 = (uint)(*(ushort *)(param_1 + 0x40e) >> 8);
                  bVar1 = (byte)*(undefined2 *)(param_1 + 0x410);
                  bVar2 = (byte)*(ushort *)(param_1 + 0x40e);
                }
                else {
                  bVar1 = pbVar10[0xb];
                  uVar13 = (uint)pbVar10[0xc];
                  bVar2 = pbVar10[0xd];
                }
                uVar9 = (uint)bVar1;
                if (bVar2 == 0) {
                  if (uVar13 == 0) {
                    uVar12 = 0;
                    if (uVar9 != 0) {
                      uVar9 = uVar9 - 1 & 0xff;
                      uVar12 = 0x4a;
                      uVar13 = 0x3b;
                    }
                  }
                  else {
                    uVar13 = uVar13 - 1 & 0xff;
                    uVar12 = 0x4a;
                  }
                }
                else {
                  uVar12 = (uint)(byte)(bVar2 - 1);
                }
                iVar8 = param_1 + uVar7 * 10;
                uVar12 = uVar12 | uVar13 << 8 | uVar9 << 0x10;
                goto LAB_ram_02d4984a;
              }
            }
          }
          else {
            if (iVar4 == 0x7f4) break;
            uVar12 = (uint)pbVar10[-6];
            if (99 < uVar12) {
              if (uVar12 != 0xaa) goto LAB_ram_02d49898;
              uVar12 = 0x66;
            }
            iVar8 = param_1 + uVar12 * 10;
            *(byte *)(iVar8 + 0x10) = pbVar10[-6];
            *(char *)(iVar8 + 0x11) = cVar11;
            *(uint *)(iVar8 + 0x12) =
                 (uint)pbVar10[-3] << 0x10 | (uint)pbVar10[-4] << 0x18 | (uint)pbVar10[-1] |
                 (uint)pbVar10[-2] << 8;
            uVar12 = ((uint)pbVar10[5] << 0x10 | (uint)pbVar10[4] << 0x18 | (uint)pbVar10[7] |
                     (uint)pbVar10[6] << 8) - 1;
LAB_ram_02d4984a:
            *(uint *)(iVar8 + 0x16) = uVar12;
          }
          pbVar10 = pbVar10 + iVar15;
        }
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x1a);
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x1e);
        *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_1 + 0x22);
        *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_1 + 0x23);
        for (uVar14 = uVar5; (int)uVar14 < (int)uVar6; uVar14 = uVar14 + 1) {
          uVar12 = *(uint *)(param_1 + uVar14 * 10 + 0x12);
          if ((*(uint *)(param_1 + (uVar14 + 1) * 10 + 0x12) < uVar12) || (uVar12 == 0xffffff)) {
            uVar6 = uVar14 - 1 & 0xffff;
            break;
          }
        }
        if (uVar5 <= uVar6) {
          *(short *)(param_1 + 0xc) = (short)uVar6;
          if ((((param_2 == 2) &&
               (iVar15 = param_1 + uVar5 * 10, (*(byte *)(iVar15 + 0x11) >> 6 & 1) != 0)) &&
              (*(int *)(iVar15 + 0x12) == 0x200)) && (uVar5 < uVar6)) {
            uVar5 = uVar5 + 1;
          }
          *(short *)(param_1 + 10) = (short)uVar5;
          FUN_ram_02e6a23e(puVar3);
          return 0;
        }
      }
    }
LAB_ram_02d49898:
    FUN_ram_02e6a23e(puVar3);
  }
  return 0xffffffff;
}
