// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592b4、FUN_00f1aa94、FUN_00f37f3c、FUN_00f1a278、FUN_00f37c8c，操作全局量 LAB_00f393c8、LAB_00f392b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f38fcc
// 地址：0xf38fcc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f38fcc(int param_1,uint *param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  undefined8 uVar21;
  int local_24;

  iVar14 = *(int *)(param_1 + 0xa4);
  puVar19 = *(uint **)(iVar14 + 0x214);
  puVar17 = *(uint **)(iVar14 + 0x218);
  uVar6 = FUN_00f592b4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                       *(int *)(iVar14 + 0x68) + 2);
  iVar7 = FUN_00f1aa94(uVar6,1);
  *(int *)(iVar14 + 0x210) = iVar7;
  if (iVar7 != 0) {
    if (puVar19 == (uint *)0x0) {
      iVar7 = *(int *)(param_1 + 0xa4);
      *param_2 = *param_2 & 0xffffefff;
      iVar7 = FUN_00f37f3c(param_1,*(int *)(iVar7 + 0x208) + 0xa00,param_2,0xffffffff);
      if (iVar7 == 0) {
        return 0;
      }
      FUN_00f1a278(*(undefined4 *)(iVar14 + 0x210));
      *(undefined4 *)(iVar14 + 0x210) = 0;
      return iVar7;
    }
    FUN_00f37c8c(param_1,puVar19);
    FUN_00f37c8c(param_1,puVar17);
    iVar7 = 1 << (*(uint *)(iVar14 + 0x68) & 0xff);
    iVar7 = FUN_00f1a4a8(*(int *)(param_1 + 0x18) * (iVar7 >> (*(uint *)(iVar14 + 0x60) & 0xff)) +
                         iVar7);
    if (iVar7 != 0) {
      if ((*puVar19 & 0x20) == 0) {
        FUN_00f38b98(param_1,iVar7,puVar19);
        if (puVar17 != (uint *)0x0) {
          FUN_00f38b98(param_1,iVar7,puVar17);
        }
      }
      else {
        iVar14 = *(int *)(param_1 + 0xa4);
        if ((*puVar19 & 0x100) != 0) {
          uVar21 = FUN_00f592ec(puVar19[1],(int)puVar19[1] >> 0x1f,*(undefined4 *)(iVar14 + 0x60));
          FUN_00f38230(param_1,iVar7,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20),
                       *(undefined4 *)(param_1 + 0x14),puVar19);
          uVar12 = puVar19[3];
          if ((*puVar19 & 0x40000) == 0) {
            uVar12 = uVar12 + *(int *)(param_1 + 0x14);
          }
          *(undefined1 *)(puVar19 + 4) = *(undefined1 *)(iVar7 + uVar12);
        }
        if ((puVar17 != (uint *)0x0) && ((*puVar17 & 0x100) != 0)) {
          uVar21 = FUN_00f592ec(puVar17[1],(int)puVar17[1] >> 0x1f,*(undefined4 *)(iVar14 + 0x60));
          FUN_00f38230(param_1,iVar7,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20),
                       *(undefined4 *)(param_1 + 0x14),puVar17);
          uVar12 = puVar17[3];
          if ((*puVar17 & 0x40000) == 0) {
            uVar12 = uVar12 + *(int *)(param_1 + 0x14);
          }
          *(undefined1 *)(puVar17 + 4) = *(undefined1 *)(iVar7 + uVar12);
        }
      }
      iVar13 = *(int *)(param_1 + 0xa4);
      iVar14 = 0;
      puVar16 = *(uint **)(iVar13 + 0x214);
      puVar15 = *(uint **)(iVar13 + 0x218);
      if ((*puVar16 & 0x80) == 0) {
        local_24 = 1;
      }
      else {
        local_24 = *(int *)(iVar13 + 0x70);
      }
      for (; iVar14 < local_24; iVar14 = iVar14 + 1) {
        uVar12 = *puVar16;
        iVar10 = iVar14;
        if ((uVar12 & 0x80) == 0) {
          iVar10 = -1;
        }
        puVar18 = puVar15;
        puVar20 = puVar16;
        if (puVar15 == (uint *)0x0) {
          if (puVar16[iVar14 + 1] != 0xffffffff) {
            bVar5 = false;
            bVar4 = false;
            goto LAB_00f393c8;
          }
          bVar5 = false;
LAB_00f392b4:
          bVar4 = true;
          if ((uVar12 & 0x200) == 0) goto LAB_00f394b8;
          if ((*(uint *)(iVar13 + 0x5c) & 0x400) == 0) {
            FUN_00f37f3c(param_1,iVar7,param_2,iVar10);
          }
          *(undefined1 *)((int)puVar16 + iVar14 + 0x10) = 1;
          if (puVar15 != (uint *)0x0) {
            *(undefined1 *)((int)puVar15 + iVar14 + 0x10) = 1;
            goto LAB_00f392fc;
          }
LAB_00f39324:
          if ((((bVar4) && ((*puVar16 & 0x2000) != 0)) &&
              (iVar8 = FUN_00f38560(param_1,iVar7,puVar16,puVar15,iVar10), iVar8 < 0)) ||
             (((bVar5 && (puVar15 != (uint *)0x0)) &&
              (((*puVar15 & 0x2000) != 0 &&
               (iVar8 = FUN_00f38560(param_1,iVar7,puVar15,puVar16,iVar10), iVar8 < 0))))))
          goto LAB_00f39364;
        }
        else {
          if (puVar16[iVar14 + 1] == 0xffffffff) {
            if (puVar15[iVar14 + 1] == 0xffffffff) {
              bVar5 = true;
              goto LAB_00f392b4;
            }
            bVar5 = false;
            bVar4 = true;
            puVar20 = puVar15;
          }
          else {
            if (puVar15[iVar14 + 1] != 0xffffffff) {
              cVar1 = *(char *)((int)puVar16 + iVar14 + 0x10);
              cVar2 = *(char *)((int)puVar15 + iVar14 + 0x10);
              if (cVar1 == cVar2) {
                if ((uVar12 & 0x100) != 0) {
                  bVar5 = false;
                  bVar4 = false;
                  puVar18 = (uint *)0x0;
                  goto LAB_00f393c8;
                }
                bVar5 = false;
                bVar4 = false;
              }
              else if ((char)(cVar1 - cVar2) < '\x01') {
                puVar18 = (uint *)0x0;
                bVar5 = false;
                bVar4 = true;
                puVar20 = puVar15;
              }
              else {
                puVar18 = (uint *)0x0;
                bVar5 = true;
                bVar4 = false;
              }
              goto LAB_00f393c8;
            }
            bVar5 = true;
            bVar4 = false;
          }
          puVar18 = (uint *)0x0;
LAB_00f393c8:
          iVar8 = FUN_00f38494(param_1,iVar7,puVar20,iVar10);
          if (iVar8 == -0x4a) {
            puVar20[iVar14 + 1] = 0xffffffff;
            *(undefined1 *)((int)puVar20 + iVar14 + 0x10) = 0;
            iVar14 = iVar14 + -1;
          }
          else {
            if (puVar18 == (uint *)0x0) {
LAB_00f394d4:
              if (iVar8 == -0x75) {
LAB_00f39460:
                bVar5 = true;
                bVar4 = true;
              }
LAB_00f392fc:
              if (puVar15 != (uint *)0x0) {
                bVar3 = *(byte *)((int)puVar15 + iVar14 + 0x10);
                bVar11 = *(byte *)((int)puVar16 + iVar14 + 0x10);
                if (bVar11 <= bVar3) {
                  bVar11 = bVar3;
                }
                *(byte *)((int)puVar16 + iVar14 + 0x10) = bVar11;
                *(byte *)((int)puVar15 + iVar14 + 0x10) = bVar11;
              }
              goto LAB_00f39324;
            }
            iVar9 = FUN_00f38494(param_1,iVar7,puVar18,iVar10);
            if (iVar9 != -0x4a) {
              if (iVar8 != -0x75) {
                iVar8 = iVar9;
                goto LAB_00f394d4;
              }
              goto LAB_00f39460;
            }
            puVar18[iVar14 + 1] = 0xffffffff;
            *(undefined1 *)((int)puVar18 + iVar14 + 0x10) = 0;
            iVar14 = iVar14 + -1;
          }
        }
LAB_00f394b8:
      }
      iVar8 = 0;
LAB_00f39364:
      FUN_00f38e48(param_1,puVar19);
      if (puVar17 != (uint *)0x0) {
        FUN_00f38e48(param_1,puVar17);
      }
      FUN_00f1a278(iVar7);
      return iVar8;
    }
    FUN_00f1a278(*(undefined4 *)(iVar14 + 0x210));
    *(undefined4 *)(iVar14 + 0x210) = 0;
  }
  return -0xc;
}
