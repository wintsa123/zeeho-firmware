// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e090、FUN_ram_02e6869e、FUN_ram_02d80aa4、FUN_ram_02d80b20、FUN_ram_02d978f0，使用字符串 ">>>>> Video Track parser boundary flush "，并访问全局量 LAB_ram_02d81166，根据条件分支处理。
// 名称：FUN_ram_02d80b46
// 地址：0x2d80b46
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d80b46(int param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint extraout_a1;
  uint extraout_a1_00;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  char *pcVar16;
  int unaff_gp;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined4 *local_3c;
  int local_38 [2];

  iVar13 = 0;
  piVar14 = (int *)(param_1 + 0xc4);
  iVar10 = 0;
  for (iVar11 = 0; iVar11 < (int)(uint)*(byte *)(param_1 + 200); iVar11 = iVar11 + 1) {
    local_38[0] = *piVar14;
    piVar14 = piVar14 + 1;
    if (*(char *)(local_38[0] + 0xc) == '\x03') {
      *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x110a;
      iVar9 = *(int *)(local_38[0] + 0x1c);
      bVar2 = (*(uint *)(local_38[0] + 0x24) >> 2 & 1) != 0;
      if ((*(uint *)(local_38[0] + 0x24) >> 0x13 & 1) == 0) {
        iVar10 = iVar10 + -0xb;
      }
      else {
        iVar10 = iVar10 + 1;
      }
      iVar8 = *(int *)(local_38[0] + 0x80);
      for (iVar6 = 0; iVar6 < iVar8; iVar6 = iVar6 + 1) {
        iVar7 = *(int *)(local_38[0] + iVar6 * 0x10 + 0x54);
        if ((*(uint *)(iVar7 + 0x38) >> 2 & 1) != 0) {
          *(uint *)(iVar7 + 0x38) = *(uint *)(iVar7 + 0x38) | 0x10;
          bVar2 = true;
        }
      }
      if (bVar2) {
        iVar6 = FUN_ram_02d7e090();
        if (iVar6 != 0) {
          uVar4 = 0x112b;
          goto LAB_ram_02d81166;
        }
        for (iVar6 = 0; iVar6 < *(int *)(local_38[0] + 0x80); iVar6 = iVar6 + 1) {
          iVar8 = *(int *)(local_38[0] + iVar6 * 0x10 + 0x54);
          if ((*(uint *)(iVar8 + 0x38) >> 3 & 1) != 0) {
            if (*(char *)(iVar8 + 1) == '\0') {
              FUN_ram_02e6869e(">>>>> Video Track parser boundary flush\n");
              iVar7 = FUN_ram_02d80aa4(iVar9);
              *(int *)(param_1 + 0xbc) = iVar7;
              if (iVar7 != 0) {
                FUN_ram_02d80b20(iVar7,iVar8);
                if (*(int *)(iVar8 + 0xa4) == 5) {
                  FUN_ram_02d978f0(*(undefined4 *)(param_1 + 0xbc));
                }
                if (*(int *)(iVar8 + 0xa4) == 6) {
                  FUN_ram_02da5fc0(*(undefined4 *)(param_1 + 0xbc));
                }
                FUN_ram_02d80a86(*(undefined4 *)(param_1 + 0xbc));
                *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(local_38[0] + 0x1c);
              }
            }
            else if (*(char *)(iVar8 + 1) == '\x01') {
              FUN_ram_02e6869e(">>>>> Audio Track parser boundary flush\n");
            }
          }
        }
        uVar3 = *(uint *)(iVar9 + 0x28);
        if ((((*(uint *)(local_38[0] + 0x24) >> 0x13 & 1) != 0) ||
            ((*(uint *)(local_38[0] + 0x30) >> 1 & 1) != 0)) && ((uVar3 & 0x16) != 0)) {
          *(uint *)(iVar9 + 0x2c) = uVar3 & 0x16 | *(uint *)(iVar9 + 0x2c);
        }
        if (((uVar3 & 0xfffffffe) != 0) && ((*(uint *)(iVar9 + 0x2c) & uVar3) == 0)) {
LAB_ram_02d80cfa:
          *(undefined4 *)(iVar9 + 0xe4) = 1;
        }
      }
      else if (((*(uint *)(iVar9 + 0x28) & 0xfffffffe) != 0) &&
              (local_38[1] = 0, (*(uint *)(iVar9 + 0x28) & 1) == 0)) {
        do {
          if ((*(char *)(iVar9 + 0xe0) == '\x02') &&
             ((((*(uint *)(local_38[0] + 0x24) >> 0x13 & 1) != 0 ||
               ((*(uint *)(local_38[0] + 0x30) >> 1 & 1) != 0)) &&
              (uVar3 = *(uint *)(iVar9 + 0x28) & 0x16, uVar3 != 0)))) {
            *(uint *)(iVar9 + 0x2c) = uVar3 | *(uint *)(iVar9 + 0x2c);
          }
          iVar6 = FUN_ram_02d7d626(param_1,local_38 + 1);
          if (iVar6 == -1) goto LAB_ram_02d80cfa;
          if ((*(byte *)(param_1 + 0x50) >> 2 & 1) != 0) {
            uVar4 = 0x118b;
            goto LAB_ram_02d81166;
          }
        } while (((*(uint *)(iVar9 + 0x28) & *(uint *)(iVar9 + 0x2c)) == 0) &&
                (*(int *)(unaff_gp + -0x1defc) != 0x520));
      }
      *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x1192;
      if ((*(uint *)(local_38[0] + 0x30) >> 1 & 1) != 0) {
        if ((*(int *)(param_1 + 0xcc) == 0) || (*(char *)(*(int *)(param_1 + 0xcc) + 1) != '\x01'))
        {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        iVar13 = FUN_ram_02da3130(uVar4,0,iVar9);
      }
    }
  }
  local_3c = (undefined4 *)(param_1 + 0xdc);
  pcVar12 = (char *)0x0;
  local_38[0] = 0;
  puVar15 = local_3c;
  for (iVar11 = 0; iVar11 < (int)(uint)*(byte *)(param_1 + 0xe8); iVar11 = iVar11 + 1) {
    pcVar16 = (char *)*puVar15;
    puVar15 = puVar15 + 1;
    if (*pcVar16 == '\x02') {
      iVar9 = FUN_ram_02d82f2c(param_1,*(undefined4 *)(pcVar16 + 0xb0),local_38);
      if (iVar9 == 0) {
        *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x11b2;
        if (pcVar16[1] == '\0') {
          if ((*(uint *)(pcVar16 + 0x38) >> 10 & 1) != 0) {
            *(uint *)(pcVar16 + 0x38) = *(uint *)(pcVar16 + 0x38) | 0x1000;
          }
        }
        else if (pcVar16[1] == '\x01') {
          iVar9 = FUN_ram_02d7d1e4(pcVar16);
          if (iVar9 == 1) {
            pcVar12 = pcVar16;
          }
        }
      }
      else {
        local_38[0] = 0;
      }
    }
  }
  if (pcVar12 == (char *)0x0) {
    iVar11 = 0;
  }
  else {
    iVar11 = FUN_ram_02d82f2c(param_1,*(undefined4 *)(pcVar12 + 0xb0),local_38);
    if (iVar11 == 0) {
      uVar4 = *(undefined4 *)(local_38[0] + 0x1c);
      if (((*(uint *)(pcVar12 + 0x38) >> 10 & 1) != 0) ||
         (iVar11 = 0, (*(uint *)(pcVar12 + 0x38) >> 0x12 & 1) != 0)) {
        if (*(int *)(unaff_gp + -0x1defc) == 0x520) goto LAB_ram_02d80ec6;
        *(uint *)(pcVar12 + 0x38) = *(uint *)(pcVar12 + 0x38) | 0x1000;
        do {
          if (((*(uint *)(local_38[0] + 0x24) & 0x2000000) != 0) &&
             (*(char *)(unaff_gp + -0x1e370) == '\0')) {
            FUN_ram_02da3130(0,0,uVar4);
          }
          if ((iVar13 == 2) && (*(char *)(unaff_gp + -0x1e370) == '\0')) {
            iVar13 = FUN_ram_02da3130(0,0,uVar4);
          }
          FUN_ram_02d1aff2(0x14);
          if ((*(byte *)(param_1 + 0x50) >> 2 & 1) != 0) {
            uVar4 = 0x11e2;
            goto LAB_ram_02d81166;
          }
        } while (((*(uint *)(pcVar12 + 0x38) >> 0xc & 1) != 0) &&
                (*(int *)(unaff_gp + -0x1defc) != 0x520));
        if (((iVar13 != 2) ||
            ((*(char *)(unaff_gp + -0x1e370) != '\0' ||
             (iVar11 = 0, (*(uint *)(local_38[0] + 0x30) >> 1 & 1) == 0)))) &&
           (iVar11 = FUN_ram_02d7d2ec(param_1,pcVar12), iVar11 == -1)) {
          uVar4 = 0x11ef;
          goto LAB_ram_02d81166;
        }
        puVar5 = (uint *)(pcVar12 + 0x38);
        *puVar5 = *puVar5 & 0xfffffbff;
        *puVar5 = *puVar5 & 0xfffbffff;
      }
    }
    else {
LAB_ram_02d80ec6:
      iVar11 = 0;
    }
  }
  iVar9 = 0;
  while( true ) {
    if ((int)(uint)*(byte *)(param_1 + 0xe8) <= iVar9) break;
    pcVar12 = (char *)*local_3c;
    local_3c = local_3c + 1;
    if (*pcVar12 == '\x02') {
      iVar6 = FUN_ram_02d82f2c(param_1,*(undefined4 *)(pcVar12 + 0xb0),local_38);
      if (iVar6 == 0) {
        uVar4 = *(undefined4 *)(local_38[0] + 0x1c);
        *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x1218;
        cVar1 = pcVar12[1];
        if (cVar1 == '\x01') {
          if ((((*(uint *)(pcVar12 + 0x38) >> 10 & 1) != 0) ||
              ((*(uint *)(pcVar12 + 0x38) >> 0x12 & 1) != 0)) &&
             (*(int *)(unaff_gp + -0x1defc) != 0x520)) {
            *(uint *)(pcVar12 + 0x38) = *(uint *)(pcVar12 + 0x38) | 0x1000;
            do {
              if (((*(uint *)(local_38[0] + 0x24) & 0x2000000) != 0) &&
                 (*(char *)(unaff_gp + -0x1e370) == '\0')) {
                FUN_ram_02da3130(0,0,uVar4);
              }
              if ((iVar13 == 2) && (*(char *)(unaff_gp + -0x1e370) == '\0')) {
                iVar13 = FUN_ram_02da3130(0,0,uVar4);
              }
              FUN_ram_02d1aff2(0x14);
              if ((*(byte *)(param_1 + 0x50) >> 2 & 1) != 0) {
                uVar4 = 0x1232;
                goto LAB_ram_02d81166;
              }
            } while (((*(uint *)(pcVar12 + 0x38) >> 0xc & 1) != 0) &&
                    (*(int *)(unaff_gp + -0x1defc) != 0x520));
            if ((iVar13 != 2) ||
               ((*(char *)(unaff_gp + -0x1e370) != '\0' ||
                ((*(uint *)(local_38[0] + 0x30) >> 1 & 1) == 0)))) {
              iVar11 = FUN_ram_02d7d2ec(param_1,pcVar12);
            }
            if (iVar11 == -1) {
              uVar4 = 0x123f;
              goto LAB_ram_02d81166;
            }
          }
        }
        else if (cVar1 != '\x02') {
          if ((*(uint *)(pcVar12 + 0x38) >> 10 & 1) != 0) {
            uVar3 = *(uint *)(unaff_gp + -0x1defc);
            if (cVar1 != '\0') {
              *(uint *)(pcVar12 + 0x38) = *(uint *)(pcVar12 + 0x38) | 0x1000;
            }
            do {
              if (((*(uint *)(local_38[0] + 0x24) & 0x2000000) != 0) &&
                 (uVar3 = (uint)*(byte *)(unaff_gp + -0x1e370), uVar3 == 0)) {
                FUN_ram_02da3130(1,0,uVar4);
                uVar3 = extraout_a1;
              }
              uVar17 = CONCAT44(uVar3,iVar13);
              if ((iVar13 == 2) &&
                 (uVar17 = (ulonglong)CONCAT14(*(char *)(unaff_gp + -0x1e370),2),
                 *(char *)(unaff_gp + -0x1e370) == '\0')) {
                uVar17 = FUN_ram_02da3130(1,0,uVar4);
              }
              iVar13 = (int)uVar17;
              FUN_ram_02d1aff2(0x14,(int)(uVar17 >> 0x20));
              if ((*(byte *)(param_1 + 0x50) >> 2 & 1) != 0) {
                uVar4 = 0x126d;
                goto LAB_ram_02d81166;
              }
            } while (((*(uint *)(pcVar12 + 0x38) >> 0xc & 1) != 0) &&
                    (uVar3 = extraout_a1_00, *(int *)(unaff_gp + -0x1defc) != 0x520));
          }
          *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x1273;
          if ((*(uint *)(pcVar12 + 0x38) >> 0x12 & 1) != 0) {
            *(uint *)(pcVar12 + 0x38) = *(uint *)(pcVar12 + 0x38) | 0x100000;
            do {
              if (((*(uint *)(local_38[0] + 0x24) & 0x2000000) != 0) &&
                 (*(char *)(unaff_gp + -0x1e370) == '\0')) {
                FUN_ram_02da3130(1,0,uVar4);
              }
              if ((iVar13 == 2) && (*(char *)(unaff_gp + -0x1e370) == '\0')) {
                iVar13 = FUN_ram_02da3130(1,0,uVar4);
              }
              FUN_ram_02d1aff2(0x14);
              if ((*(byte *)(param_1 + 0x50) >> 2 & 1) != 0) {
                uVar4 = 0x1288;
                goto LAB_ram_02d81166;
              }
            } while (((*(uint *)(pcVar12 + 0x38) >> 0x14 & 1) != 0) &&
                    (*(int *)(unaff_gp + -0x1defc) != 0x520));
          }
        }
      }
      else {
        local_38[0] = 0;
      }
    }
    iVar9 = iVar9 + 1;
  }
  if ((iVar10 < 1) ||
     (((*(int *)(param_1 + 0xe80) == -1 && (*(int *)(param_1 + 0xe84) == -1)) ||
      (uVar3 = (uint)*(byte *)(unaff_gp + -0x1e370), uVar3 != 2)))) {
LAB_ram_02d810e0:
    *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x12a5;
    return 0;
  }
  while( true ) {
    uVar18 = FUN_ram_02e260fa(uVar3);
    iVar13 = (int)((ulonglong)uVar18 >> 0x20);
    if ((*(int *)(param_1 + 0xe84) <= iVar13) &&
       ((*(int *)(param_1 + 0xe84) != iVar13 || (*(uint *)(param_1 + 0xe80) <= (uint)uVar18))))
    goto LAB_ram_02d810e0;
    if ((*(byte *)(param_1 + 0x50) >> 2 & 1) != 0) break;
    uVar3 = FUN_ram_02d1aff2(100);
  }
  uVar4 = 0x129d;
LAB_ram_02d81166:
  FUN_ram_02e6869e("[AVD] flush abort @ line: %u\n",uVar4);
  return 0xffffffff;
}
