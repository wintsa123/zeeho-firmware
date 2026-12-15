// 功能：实现 thunk_FUN_00f586d0：处理相关业务逻辑；调用 FUN_00f58474、FUN_00f57ef8，操作全局量 LAB_00f586e8、LAB_00f58764，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_00f586d0
// 地址：0xf58d84
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int thunk_FUN_00f586d0(byte *param_1,byte *param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint *puVar14;
  undefined4 uVar15;

  pbVar11 = param_1;
LAB_00f586e8:
  bVar8 = *param_2;
  if (bVar8 == 0) {
    *pbVar11 = 0;
    return (int)pbVar11 - (int)param_1;
  }
  if (bVar8 == 0x25) {
    uVar12 = 0;
    do {
      uVar9 = (uint)param_2[1];
      pbVar1 = param_2 + 1;
      if (uVar9 == 0x2b) {
        uVar12 = uVar12 | 4;
      }
      else if (uVar9 < 0x2c) {
        if (uVar9 == 0x20) {
          uVar12 = uVar12 | 8;
        }
        else {
          if (uVar9 != 0x23) goto LAB_00f58764;
          uVar12 = uVar12 | 0x40;
        }
      }
      else if (uVar9 == 0x2d) {
        uVar12 = uVar12 | 0x10;
      }
      else {
        if (uVar9 != 0x30) goto LAB_00f58764;
        uVar12 = uVar12 | 1;
      }
      param_2 = pbVar1;
    } while( true );
  }
  goto LAB_00f58a40;
LAB_00f58764:
  puVar6 = param_3;
  if (uVar9 - 0x30 < 10) {
    uVar9 = 0;
    while( true ) {
      if (9 < *pbVar1 - 0x30) break;
      uVar9 = (uVar9 * 10 + (uint)*pbVar1) - 0x30;
      pbVar1 = pbVar1 + 1;
    }
  }
  else if (uVar9 == 0x2a) {
    uVar9 = *param_3;
    puVar6 = param_3 + 1;
    pbVar1 = param_2 + 2;
    if ((int)uVar9 < 0) {
      uVar9 = -uVar9;
      uVar12 = uVar12 | 0x10;
    }
  }
  else {
    uVar9 = 0xffffffff;
  }
  param_3 = puVar6;
  if (*pbVar1 == 0x2e) {
    pbVar10 = pbVar1 + 1;
    if (pbVar1[1] - 0x30 < 10) {
      uVar4 = 0;
      while( true ) {
        if (9 < *pbVar10 - 0x30) break;
        uVar4 = (uVar4 * 10 + (uint)*pbVar10) - 0x30;
        pbVar10 = pbVar10 + 1;
      }
    }
    else {
      if (pbVar1[1] == 0x2a) {
        pbVar10 = pbVar1 + 2;
        param_3 = puVar6 + 1;
        uVar4 = *puVar6;
        if (-1 < (int)uVar4) goto LAB_00f5884c;
      }
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0xffffffff;
    pbVar10 = pbVar1;
  }
LAB_00f5884c:
  uVar2 = (uint)*pbVar10;
  if ((((uVar2 == 0x68) || ((uVar2 & 0xdf) == 0x4c)) || ((uVar2 & 0xdf) == 0x5a)) || (uVar2 == 0x74)
     ) {
    param_2 = pbVar10 + 1;
    if ((uVar2 == 0x6c) && (pbVar10[1] == 0x6c)) {
      param_2 = pbVar10 + 2;
      uVar2 = 0x4c;
    }
  }
  else {
    uVar2 = 0xffffffff;
    param_2 = pbVar10;
  }
  bVar8 = *param_2;
  if (bVar8 == 0x6e) {
    *(int *)*param_3 = (int)pbVar11 - (int)param_1;
  }
  else if (bVar8 < 0x6f) {
    if (bVar8 != 99) {
      if (bVar8 < 100) {
        if (bVar8 == 0x25) {
LAB_00f58a40:
          *pbVar11 = bVar8;
          pbVar11 = pbVar11 + 1;
          goto LAB_00f58b2c;
        }
        if (bVar8 == 0x58) goto LAB_00f58a88;
      }
      else if ((bVar8 == 100) || (bVar8 == 0x69)) {
        uVar12 = uVar12 | 2;
        goto LAB_00f58a80;
      }
      goto LAB_00f58a5c;
    }
    if ((uVar12 & 0x10) == 0) {
      while (uVar9 = uVar9 - 1, 0 < (int)uVar9) {
        *pbVar11 = 0x20;
        pbVar11 = pbVar11 + 1;
      }
    }
    *pbVar11 = (byte)*param_3;
    while( true ) {
      pbVar11 = pbVar11 + 1;
      uVar9 = uVar9 - 1;
      if ((int)uVar9 < 1) break;
      *pbVar11 = 0x20;
    }
  }
  else {
    if (bVar8 != 0x73) {
      if (bVar8 < 0x74) {
        if (bVar8 != 0x6f) {
          if (bVar8 == 0x70) {
            if (uVar9 == 0xffffffff) {
              uVar12 = uVar12 | 0x21;
              uVar9 = 8;
            }
            else {
              uVar12 = uVar12 | 0x20;
            }
            puVar6 = param_3 + 1;
            pbVar11 = (byte *)FUN_00f58474(pbVar11,uVar4,*param_3,0,0x10,uVar9,uVar4,uVar12);
            while (param_3 = puVar6, ((&DAT_00f5df90)[param_2[1]] & 7) != 0) {
              param_2 = param_2 + 1;
            }
            goto LAB_00f58b2c;
          }
LAB_00f58a5c:
          *pbVar11 = 0x25;
          if (*param_2 == 0) {
            pbVar11 = pbVar11 + 1;
            param_2 = param_2 + -1;
          }
          else {
            pbVar11[1] = *param_2;
            pbVar11 = pbVar11 + 2;
          }
          goto LAB_00f58b2c;
        }
        uVar15 = 8;
      }
      else if (bVar8 == 0x75) {
LAB_00f58a80:
        uVar15 = 10;
      }
      else {
        if (bVar8 != 0x78) goto LAB_00f58a5c;
        uVar12 = uVar12 | 0x20;
LAB_00f58a88:
        uVar15 = 0x10;
      }
      if (uVar2 == 0x4c) {
        puVar6 = (uint *)((int)param_3 + 7U & 0xfffffff8);
        puVar14 = puVar6 + 2;
        uVar7 = *puVar6;
        uVar2 = puVar6[1];
      }
      else {
        puVar14 = param_3 + 1;
        if (uVar2 == 0x6c) {
          uVar7 = *param_3;
joined_r0x00f58b04:
          if ((uVar12 & 2) != 0) {
LAB_00f58b08:
            uVar2 = (int)uVar7 >> 0x1f;
            goto LAB_00f58b0c;
          }
        }
        else {
          uVar7 = *param_3;
          if ((uVar2 & 0xffffffdf) != 0x5a) {
            if (uVar2 != 0x74) {
              if (uVar2 != 0x68) goto joined_r0x00f58b04;
              if ((uVar12 & 2) == 0) {
                uVar7 = uVar7 & 0xffff;
                goto LAB_00f58ad0;
              }
              uVar7 = (uint)(short)uVar7;
            }
            goto LAB_00f58b08;
          }
        }
LAB_00f58ad0:
        uVar2 = 0;
      }
LAB_00f58b0c:
      pbVar11 = (byte *)FUN_00f58474(pbVar11,uVar4,uVar7,uVar2,uVar15,uVar9,uVar4,uVar12);
      param_3 = puVar14;
      goto LAB_00f58b2c;
    }
    puVar13 = (undefined1 *)*param_3;
    if ((undefined1 *)*param_3 == (undefined1 *)0x0) {
      puVar13 = &DAT_00f6f46f;
    }
    iVar3 = FUN_00f57ef8(puVar13);
    uVar4 = uVar9;
    if ((uVar12 & 0x10) == 0) {
      while (uVar4 = uVar9 - 1, iVar3 < (int)uVar9) {
        *pbVar11 = 0x20;
        pbVar11 = pbVar11 + 1;
        uVar9 = uVar4;
      }
    }
    for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
      pbVar11[iVar5] = puVar13[iVar5];
    }
    pbVar1 = pbVar11;
    if (-1 < iVar3) {
      pbVar11 = pbVar11 + iVar3;
      pbVar1 = pbVar11;
    }
    while (iVar3 < (int)(pbVar1 + (uVar4 - (int)pbVar11))) {
      *pbVar11 = 0x20;
      pbVar11 = pbVar11 + 1;
    }
  }
  param_3 = param_3 + 1;
LAB_00f58b2c:
  param_2 = param_2 + 1;
  goto LAB_00f586e8;
}
