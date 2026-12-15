// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d10b6c、FUN_ram_02e486c0、FUN_ram_02e5e398、FUN_ram_02e6869e，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e4be86，根据条件分支处理。
// 名称：FUN_ram_02e4bc44
// 地址：0x2e4bc44
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4bc44(int param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  uint *puVar10;
  undefined4 uVar11;
  short sVar12;
  int iVar13;
  int unaff_gp;
  ushort local_80 [40];

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 0xffff) {
    sVar12 = 0;
    uVar11 = 0;
    do {
      uVar7 = 0;
      FUN_ram_02d10b6c(local_80,0,0x50);
      iVar13 = 0x14;
      puVar8 = local_80;
      puVar10 = param_2;
      sVar3 = sVar12;
      for (iVar9 = 0; iVar9 < iVar13; iVar9 = iVar9 + 1) {
        if (*puVar10 < 6) {
          FUN_ram_02e486c0(puVar10,puVar8);
          if ((*puVar10 - 4 < 2) && (1 < puVar10[5])) {
            if (0x11 < iVar9) goto LAB_ram_02e4be86;
            if (uVar7 < 2) {
              uVar1 = *puVar8;
LAB_ram_02e4be2e:
              local_80[(uVar7 + 0x12) * 2] = uVar1 | 4;
              local_80[(uVar7 + 0x12) * 2 + 1] = puVar8[1];
            }
LAB_ram_02e4be40:
            uVar7 = uVar7 + 1 & 0xffff;
            iVar13 = 0x12;
          }
        }
        else if (*puVar10 == 6) {
          uVar1 = FUN_ram_02e5e398(sVar3);
          *puVar8 = uVar1;
          uVar2 = FUN_ram_02e5e398(sVar3 + 1);
          uVar1 = *puVar8;
          puVar8[1] = uVar2;
          uVar4 = (uVar1 >> 6 & 7) - 4;
          if (iVar9 < 0x12) {
            if ((uVar4 < 2) && (1 < (uVar1 & 3))) {
              if (uVar7 < 2) goto LAB_ram_02e4be2e;
              goto LAB_ram_02e4be40;
            }
          }
          else if ((uVar4 < 2) && ((uVar1 >> 2 & 1) != 0)) {
            *puVar8 = 0;
            puVar8[1] = 0;
          }
        }
        else {
          FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Biquad");
          FUN_ram_02e6869e("invalid Biquad type \n");
LAB_ram_02e4be86:
          uVar11 = 0xfffffff8;
        }
        puVar8 = puVar8 + 2;
        if (2 < uVar7) {
          uVar11 = 0xfffffff8;
        }
        sVar3 = sVar3 + 2;
        puVar10 = puVar10 + 7;
      }
      FUN_ram_02e5e264(sVar12,local_80);
      sVar12 = sVar12 + 0x28;
    } while (sVar12 != 0xf0);
  }
  else {
    FUN_ram_02d10b6c(local_80,0,0x50);
    uVar4 = FUN_ram_02e48a5c(param_1);
    uVar6 = 0;
    iVar13 = 0x14;
    uVar11 = 0;
    uVar7 = uVar4;
    puVar8 = local_80;
    for (iVar9 = 0; iVar9 < iVar13; iVar9 = iVar9 + 1) {
      if (*param_2 < 6) {
        FUN_ram_02e486c0(param_2,puVar8);
        if ((*param_2 - 4 < 2) && (1 < param_2[5])) {
          if (0x11 < iVar9) goto LAB_ram_02e4bd64;
          if (uVar6 < 2) {
            uVar1 = *puVar8;
LAB_ram_02e4bd0c:
            local_80[(uVar6 + 0x12) * 2] = uVar1 | 4;
            local_80[(uVar6 + 0x12) * 2 + 1] = puVar8[1];
          }
LAB_ram_02e4bd1e:
          uVar6 = uVar6 + 1 & 0xffff;
          iVar13 = 0x12;
        }
      }
      else if (*param_2 == 6) {
        uVar1 = FUN_ram_02e5e398(uVar7);
        *puVar8 = uVar1;
        uVar2 = FUN_ram_02e5e398(uVar7 + 1 & 0xffff);
        uVar1 = *puVar8;
        puVar8[1] = uVar2;
        uVar5 = (uVar1 >> 6 & 7) - 4;
        if (iVar9 < 0x12) {
          if ((uVar5 < 2) && (1 < (uVar1 & 3))) {
            if (uVar6 < 2) goto LAB_ram_02e4bd0c;
            goto LAB_ram_02e4bd1e;
          }
        }
        else if ((uVar5 < 2) && ((uVar1 >> 2 & 1) != 0)) {
          *puVar8 = 0;
          puVar8[1] = 0;
        }
      }
      else {
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Biquad");
        FUN_ram_02e6869e("invalid Biquad type \n");
LAB_ram_02e4bd64:
        uVar11 = 0xfffffff8;
      }
      puVar8 = puVar8 + 2;
      if (2 < uVar6) {
        uVar11 = 0xfffffff8;
      }
      param_2 = param_2 + 7;
      uVar7 = uVar7 + 2 & 0xffff;
    }
    FUN_ram_02e5e264(uVar4,local_80);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return uVar11;
}
