// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f41588、FUN_00f45528、FUN_00f455d0、FUN_00f59074、FUN_00f58e68，使用字符串 "NO NAME FAT32"，并访问全局量 DAT_00f75eb0，根据条件分支处理。
// 名称：FUN_00f4499c
// 地址：0xf4499c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined1 FUN_00f4499c(undefined4 param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined1 uVar13;
  int iVar12;
  undefined1 *extraout_r3;
  undefined1 *puVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  uint local_44;
  int local_40;
  uint local_38;
  uint local_34;
  undefined4 local_2c;
  uint local_28;
  uint local_24;

  if (1 < param_2) {
    return 0x13;
  }
  local_2c = param_1;
  iVar2 = FUN_00f41588(&local_2c);
  if (iVar2 < 0) {
    return 0xb;
  }
  puVar14 = *(undefined1 **)(iVar2 * 4 + 0xf989a0);
  if (puVar14 == (undefined1 *)0x0) {
    return 0xc;
  }
  *puVar14 = 0;
  uVar1 = (&DAT_00f75eb0)[iVar2 * 2];
  uVar15 = (uint)(byte)(&DAT_00f75eb1)[iVar2 * 2];
  uVar3 = FUN_00f45528(uVar1);
  if ((uVar3 & 1) != 0) {
    return 3;
  }
  if ((uVar3 & 4) != 0) {
    return 10;
  }
  iVar2 = FUN_00f455d0(uVar1,2,puVar14 + 10);
  if ((iVar2 == 0) && (*(ushort *)(puVar14 + 10) - 0x200 < 0xe01)) {
    if (uVar15 == 0) {
      iVar2 = FUN_00f455d0(uVar1,1,&local_24);
      if ((iVar2 != 0) || (local_24 < 0x80)) goto LAB_00f44a30;
      if (param_2 == 0) {
        local_44 = 0x3f;
      }
      else {
        local_44 = 0;
      }
      local_24 = local_24 - local_44;
LAB_00f44b20:
      uVar3 = (uint)*(ushort *)(puVar14 + 10);
      if (((param_3 - 1 & param_3) != 0) || (param_3 == 0)) {
        uVar4 = FUN_00f59074(2000,*(ushort *)(puVar14 + 10) >> 9);
        uVar5 = FUN_00f58e68(local_24,uVar4);
        for (iVar2 = 0; uVar5 < (ushort)(&DAT_00f5d542)[iVar2]; iVar2 = iVar2 + 1) {
        }
        param_3 = (uint)(ushort)(&DAT_00f5d52c)[iVar2];
      }
      if (0x1ff < param_3) {
        param_3 = FUN_00f58e68(param_3,uVar3);
      }
      uVar5 = local_24;
      if (param_3 == 0) {
        param_3 = 1;
      }
      else if (0x7f < param_3) {
        param_3 = 0x80;
      }
      uVar6 = FUN_00f58e68(local_24,param_3);
      if (uVar6 < 0xff6) {
        local_40 = 1;
        iVar2 = (uVar6 * 3 + 1 >> 1) + 3;
LAB_00f452c4:
        iVar7 = FUN_00f58e68((uVar3 - 1) + iVar2,uVar3);
        iVar2 = 1;
        local_38 = FUN_00f58e68(0x4000,uVar3);
        local_38 = local_38 & 0xffff;
      }
      else {
        if (uVar6 < 0xfff6) {
          iVar2 = (uVar6 + 2) * 2;
          local_40 = 2;
          goto LAB_00f452c4;
        }
        iVar2 = 0x20;
        iVar7 = FUN_00f58e68((uVar3 - 1) + (uVar6 + 2) * 4,uVar3);
        local_40 = 3;
        local_38 = 0;
      }
      local_34 = iVar2 + local_44;
      iVar12 = local_38 + iVar7 + local_34;
      if ((param_3 - local_44) + iVar12 <= uVar5) {
        iVar8 = FUN_00f455d0(uVar1,3,&local_28);
        uVar3 = local_24;
        if ((iVar8 != 0) || (0x7fff < local_28 - 1)) {
          local_28 = 1;
        }
        uVar5 = (local_28 - 1) + iVar12;
        local_28 = (uVar5 & -local_28) - iVar12;
        bVar16 = local_40 == 3;
        if (bVar16) {
          iVar2 = iVar2 + local_28;
          uVar5 = local_34;
        }
        else {
          iVar7 = iVar7 + local_28;
        }
        if (bVar16) {
          uVar5 = uVar5 + local_28;
        }
        if (bVar16) {
          local_34 = uVar5;
        }
        uVar5 = FUN_00f58e68(((local_24 - iVar2) - iVar7) - local_38,param_3);
        bVar16 = uVar5 == 0xff5;
        if (uVar5 < 0xff6) {
          bVar16 = local_40 == 2;
        }
        if (!bVar16) {
          bVar17 = local_40 == 3;
          bVar16 = uVar5 == 0xfff5;
          if (uVar5 < 0xfff6) {
            bVar16 = local_40 == 3;
          }
          if (!bVar16) {
            if (bVar17) {
              uVar13 = 0xc;
            }
            else {
              uVar6 = uVar3;
              if (local_40 == 1) {
                if (uVar3 < 0x10000) {
                  uVar6 = 1;
                }
              }
              else if (uVar3 < 0x10000) {
                uVar6 = 4;
              }
              uVar13 = (undefined1)uVar6;
              if (0xffff < uVar3) {
                uVar13 = 6;
              }
            }
            if (uVar15 == 0) {
              if (param_2 == 0) {
                FUN_00f41544(puVar14 + 0x34,0,*(undefined2 *)(puVar14 + 10));
                uVar3 = local_24;
                puVar14[0x1f6] = uVar13;
                puVar14[0x1f7] = 0xfe;
                puVar14[499] = 1;
                puVar14[500] = 1;
                puVar14[0x1f5] = 0;
                local_28 = FUN_00f58e68(local_44 + local_24,0x3ec1);
                puVar14[0x1fe] = (char)uVar3;
                puVar14[0x1f8] = (byte)(local_28 >> 2) | 0x3f;
                puVar14[0x1fa] = 0x3f;
                puVar14[0x1ff] = (char)(uVar3 >> 8);
                puVar14[0x200] = (char)(uVar3 >> 0x10);
                puVar14[0x232] = 0x55;
                puVar14[0x1f9] = (char)local_28;
                puVar14[0x233] = 0xaa;
                puVar14[0x1fb] = 0;
                puVar14[0x1fc] = 0;
                puVar14[0x1fd] = 0;
                puVar14[0x201] = (char)(uVar3 >> 0x18);
                puVar10 = extraout_r3;
                goto LAB_00f44dfc;
              }
              uVar3 = 0xf0;
            }
            else {
              puVar10 = puVar14 + 0x34;
              puVar14[uVar15 * 0x10 + 0x1e6] = uVar13;
LAB_00f44dfc:
              iVar12 = FUN_00f45584(uVar1,puVar10,0,1);
              if (iVar12 != 0) goto LAB_00f44a30;
              uVar3 = 0xf8;
            }
            puVar10 = puVar14 + 0x34;
            FUN_00f41544(puVar10,0,*(undefined2 *)(puVar14 + 10));
            FUN_00f41528(puVar10,&DAT_00f6cb8c,0xb);
            puVar14[0x3f] = (char)*(undefined2 *)(puVar14 + 10);
            puVar14[0x40] = (char)((ushort)*(undefined2 *)(puVar14 + 10) >> 8);
            uVar13 = 0;
            puVar14[0x44] = 1;
            if (!bVar17) {
              uVar13 = 2;
            }
            puVar14[0x45] = 0;
            if (bVar17) {
              uVar13 = 0;
            }
            puVar14[0x46] = uVar13;
            puVar14[0x42] = (char)iVar2;
            uVar13 = (undefined1)(local_24 >> 8);
            if (0xffff < local_24) {
              puVar14[0x54] = (char)local_24;
              puVar14[0x55] = uVar13;
              puVar14[0x56] = (char)(local_24 >> 0x10);
            }
            else {
              puVar14[0x48] = uVar13;
            }
            puVar14[0x4e] = 0xff;
            puVar14[0x51] = (char)(local_44 >> 8);
            puVar14[0x52] = (char)(local_44 >> 0x10);
            puVar14[0x53] = (char)(local_44 >> 0x18);
            if (0xffff < local_24) {
              puVar14[0x57] = (char)(local_24 >> 0x18);
            }
            else {
              puVar14[0x47] = (char)local_24;
            }
            local_28 = 0x46210000;
            puVar14[0x4c] = 0x3f;
            puVar14[0x41] = (char)param_3;
            puVar14[0x43] = (char)((uint)iVar2 >> 8);
            puVar14[0x49] = (char)uVar3;
            puVar14[0x4d] = 0;
            puVar14[0x4f] = 0;
            puVar14[0x50] = (char)local_44;
            uVar13 = (undefined1)((uint)iVar7 >> 8);
            if (bVar17) {
              puVar14[0x79] = 0x21;
              puVar14[0x7a] = 0x46;
              puVar9 = puVar14 + 0x7b;
              puVar14[0x59] = uVar13;
              puVar14[0x5a] = (char)((uint)iVar7 >> 0x10);
              puVar14[0x5b] = (char)((uint)iVar7 >> 0x18);
              puVar14[0x77] = 0;
              puVar14[0x78] = 0;
              puVar14[0x60] = 2;
              puVar14[0x61] = 0;
              puVar14[0x62] = 0;
              puVar14[99] = 0;
              puVar14[0x65] = 0;
              puVar14[0x67] = 0;
              puVar14[100] = 1;
              puVar14[0x74] = 0x80;
              puVar14[0x58] = (char)iVar7;
              puVar14[0x66] = 6;
              puVar14[0x76] = 0x29;
              pcVar11 = "NO NAME    FAT32   ";
            }
            else {
              puVar9 = puVar14 + 0x5f;
              pcVar11 = "NO NAME    FAT     ";
              puVar14[0x5b] = bVar17;
              puVar14[0x5c] = bVar17;
              puVar14[0x5e] = 0x46;
              puVar14[0x4b] = uVar13;
              puVar14[0x58] = 0x80;
              puVar14[0x5d] = 0x21;
              puVar14[0x4a] = (char)iVar7;
              puVar14[0x5a] = 0x29;
            }
            FUN_00f41528(puVar9,pcVar11,0x13);
            puVar14[0x232] = 0x55;
            puVar14[0x233] = 0xaa;
            iVar2 = FUN_00f45584(uVar1,puVar10,local_44,1);
            if (iVar2 == 0) {
              if (bVar17) {
                FUN_00f45584(uVar1,puVar10,local_44 + 6,1);
              }
              FUN_00f41544(puVar10,0,*(undefined2 *)(puVar14 + 10));
              if (local_40 == 3) {
                puVar14[0x35] = 0xff;
                local_28 = ~(~(uVar3 << 0x18) >> 0x18);
                puVar14[0x36] = 0xff;
                puVar14[0x37] = 0xff;
                puVar14[0x38] = 0xff;
                puVar14[0x39] = 0xff;
                puVar14[0x3a] = 0xff;
                puVar14[0x3b] = 0xff;
                puVar14[0x3c] = 0xff;
                puVar14[0x3d] = 0xff;
                puVar14[0x3e] = 0xff;
                puVar14[0x34] = (char)local_28;
                puVar14[0x3f] = 0xf;
              }
              else {
                uVar15 = 0xffff00;
                if (local_40 != 1) {
                  uVar15 = 0xffffff00;
                }
                local_28 = uVar15 | uVar3;
                puVar14[0x34] = (char)uVar3;
                puVar14[0x35] = 0xff;
                puVar14[0x36] = 0xff;
                puVar14[0x37] = (char)(uVar15 >> 0x18);
              }
              iVar2 = FUN_00f45584(uVar1,puVar10,local_34,1);
              if (iVar2 == 0) {
                FUN_00f41544(puVar10,0,*(undefined2 *)(puVar14 + 10));
                iVar7 = iVar7 + -1;
                iVar12 = (uint)*(ushort *)(puVar14 + 10) * iVar7;
                iVar2 = FUN_00f1a4a8(iVar12);
                if (iVar2 == 0) {
                  FUN_00f19ce4("Error: %s, %d\n","fs/fat_ff/ff.c",0x10ff);
                  FUN_00f19ce4("mem_size = %d\n",iVar12);
                  do {
                    /* WARNING: Do nothing block with infinite loop */
                  } while( true );
                }
                FUN_00f57fa0(iVar2,0,iVar12);
                iVar12 = FUN_00f45584(uVar1,iVar2,local_34 + 1,iVar7);
                FUN_00f1a278(iVar2);
                if (iVar12 == 0) {
                  if (bVar17) {
                    local_38 = param_3;
                  }
                  iVar12 = *(ushort *)(puVar14 + 10) * local_38;
                  iVar2 = FUN_00f1a4a8(iVar12);
                  if (iVar2 == 0) {
                    FUN_00f19ce4("Error: %s, %d\n","fs/fat_ff/ff.c",0x1121);
                    FUN_00f19ce4("mem_size = %d\n",iVar12);
                    do {
                    /* WARNING: Do nothing block with infinite loop */
                    } while( true );
                  }
                  FUN_00f57fa0(iVar2,0,iVar12);
                  iVar7 = FUN_00f45584(uVar1,iVar2,iVar7 + local_34 + 1,local_38);
                  FUN_00f1a278(iVar2);
                  if (iVar7 == 0) {
                    if (bVar17) {
                      puVar14[0x221] = 0;
                      puVar14[0x218] = 0x72;
                      puVar14[0x219] = 0x72;
                      puVar14[0x34] = 0x52;
                      puVar14[0x35] = 0x52;
                      puVar14[0x36] = 0x61;
                      puVar14[0x21b] = 0x61;
                      iVar2 = uVar5 - 1;
                      puVar14[0x37] = 0x41;
                      puVar14[0x21a] = 0x41;
                      puVar14[0x21c] = (char)iVar2;
                      puVar14[0x21d] = (char)((uint)iVar2 >> 8);
                      puVar14[0x21f] = (char)((uint)iVar2 >> 0x18);
                      puVar14[0x220] = 2;
                      puVar14[0x232] = 0x55;
                      puVar14[0x233] = 0xaa;
                      puVar14[0x21e] = (char)((uint)iVar2 >> 0x10);
                      puVar14[0x222] = 0;
                      puVar14[0x223] = 0;
                      FUN_00f45584(uVar1,puVar10,local_44 + 1,1);
                      FUN_00f45584(uVar1,puVar10,local_44 + 7,1);
                    }
                    iVar2 = FUN_00f455d0(uVar1,0,0);
                    return iVar2 != 0;
                  }
                }
              }
            }
            goto LAB_00f44a30;
          }
        }
      }
    }
    else {
      iVar2 = FUN_00f45538(uVar1,puVar14 + 0x34,0,1);
      if (iVar2 != 0) goto LAB_00f44a30;
      if ((*(short *)(puVar14 + 0x232) == -0x55ab) && (puVar14[uVar15 * 0x10 + 0x1e6] != '\0')) {
        local_44 = (uint)(byte)puVar14[uVar15 * 0x10 + 0x1ec] << 0x10 |
                   (uint)(byte)puVar14[uVar15 * 0x10 + 0x1ed] << 0x18 |
                   (uint)(byte)puVar14[uVar15 * 0x10 + 0x1ea] |
                   (uint)(byte)puVar14[uVar15 * 0x10 + 0x1eb] << 8;
        local_24 = (uint)(byte)puVar14[uVar15 * 0x10 + 0x1f0] << 0x10 |
                   (uint)(byte)puVar14[uVar15 * 0x10 + 0x1f1] << 0x18 |
                   (uint)(byte)puVar14[uVar15 * 0x10 + 0x1ee] |
                   (uint)(byte)puVar14[uVar15 * 0x10 + 0x1ef] << 8;
        goto LAB_00f44b20;
      }
    }
    uVar1 = 0xe;
  }
  else {
LAB_00f44a30:
    uVar1 = 1;
  }
  return uVar1;
}
