// 功能：NvM 单块操作状态机，按请求和底层存储结果推进处理，区分等待、完成和错误路径。
// 名称：FUN_08031e44
// 地址：0x8031e44
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x08032192) */
/* WARNING: Removing unreachable block (ram,0x080321a6) */
/* WARNING: Removing unreachable block (ram,0x080322fa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_08031e44(int param_1,byte *param_2,int param_3,int param_4,byte param_5,byte param_6)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int unaff_r11;
  bool bVar14;
  uint uVar15;
  uint uVar16;

  uVar11 = (uint)param_5;
  uVar12 = (uint)param_6;
  uVar13 = 0;
  if (param_2[4] != 2) {
    uVar8 = (uint)param_2[2];
    uVar9 = (uint)DAT_200075c8;
    uVar10 = (uint)*param_2;
    iVar6 = param_4;
    uVar15 = uVar11;
    uVar16 = uVar12;
    FUN_080206f0(1,&DAT_08055bfc,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                 ,0x2fb,
                 "DriveBlock ErrorStatus:%d,BlockState:%d,nvmState:%d,isWrite:%d,multiBlock:%d,restoreFromRom:%d,DataIndex:%d"
                 ,param_2[4],uVar10,uVar9,param_4,uVar11,uVar12,uVar8);
    if (param_2[4] != 2) {
      FUN_080206f0(3,&DAT_08055bfc,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                   ,0x2fc,"Error Occure in %d",0x2fc,uVar10,uVar9,iVar6,uVar15,uVar16,uVar8);
    }
  }
  uVar1 = (ushort)*param_2;
  switch(uVar1) {
  case 0:
    if (param_3 == 0) {
      iVar6 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar6 = param_3;
    }
    *(int *)(param_2 + 0x10) = iVar6;
    if (param_4 == 1) {
      if ((uVar11 != 0) && (param_3 != 0)) {
        FUN_080206f0(3,&DAT_08055bfc,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                     ,0x30f,"Error Occure in %d",0x30f);
      }
      FUN_0802028c(0x20007458,iVar6,*(undefined2 *)(param_1 + 0xc));
      if (*(char *)(param_1 + 0xe) == '\x01') {
        if (*(char *)(param_1 + 0xf) == '\x01') {
          *(char *)(*(ushort *)(param_1 + 0xc) + 0x20007458) =
               (char)((ushort)*(undefined2 *)(param_2 + 8) >> 8);
          *(char *)(*(ushort *)(param_1 + 0xc) + 0x20007459) = (char)*(undefined2 *)(param_2 + 8);
        }
        else {
          *(byte *)(*(ushort *)(param_1 + 0xc) + 0x20007458) = param_2[0xb];
          *(char *)(*(ushort *)(param_1 + 0xc) + 0x20007459) = (char)*(undefined2 *)(param_2 + 10);
          *(char *)(*(ushort *)(param_1 + 0xc) + 0x2000745a) =
               (char)((uint)*(undefined4 *)(param_2 + 8) >> 8);
          *(char *)(*(ushort *)(param_1 + 0xc) + 0x2000745b) = (char)*(undefined4 *)(param_2 + 8);
        }
      }
      if ((ushort)param_2[2] < (ushort)*(byte *)(param_1 + 0x15)) {
        DAT_200002ec = 0;
        _DAT_200002f0 = param_1;
        _DAT_200002f4 = param_2;
        iVar6 = FUN_08031b64((ushort)param_2[2] + *(short *)(param_1 + 0x1c) * 4,0x20007458);
        if (iVar6 == 0) {
LAB_0803201a:
          *param_2 = 1;
          return 0;
        }
        iVar6 = FUN_08031bbc();
        if (iVar6 != 1) {
          return 0;
        }
        DAT_200002ec = 1;
        DAT_200002ed = 1;
        DAT_200002ee = 1;
      }
      param_2[4] = 1;
    }
    else {
      if (*(char *)(param_1 + 0xe) == '\x01') {
        if (*(char *)(param_1 + 0xf) == '\x01') {
          uVar1 = 2;
        }
        else {
          uVar1 = 4;
        }
      }
      if (uVar12 == 1) {
        if (*(int *)(param_1 + 0x20) == 0) {
          FUN_080206f0(3,&DAT_08055bfc,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                       ,0x35a,"Error Occure in %d",0x35a);
        }
        FUN_0802028c(iVar6,*(undefined4 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0xc));
        param_2[4] = 0;
        goto LAB_08031fba;
      }
      if ((ushort)param_2[2] < (ushort)*(byte *)(param_1 + 0x15)) {
        DAT_200002ec = 0;
        _DAT_200002f0 = param_1;
        _DAT_200002f4 = param_2;
        iVar6 = FUN_08031b08((ushort)param_2[2] + *(short *)(param_1 + 0x1c) * 4,0,0x20007458,
                             *(short *)(param_1 + 0xc) + uVar1);
        if (iVar6 == 0) goto LAB_0803201a;
        iVar6 = FUN_08031bbc();
        if (iVar6 != 1) {
          return 0;
        }
        DAT_200002ec = 1;
        DAT_200002ed = 1;
        DAT_200002ee = 1;
      }
      param_2[4] = 1;
    }
    goto LAB_08031ee8;
  case 1:
    if ((param_3 == 0) && (param_3 = *(int *)(param_1 + 0x10), param_3 == 0)) {
      return uVar1;
    }
    iVar6 = FUN_08031bc8();
    if (iVar6 == 2) {
      if (param_2[4] == 2) {
        return 0;
      }
      uVar5 = FUN_08031bbc();
      uVar3 = FUN_080360f4();
      FUN_080206f0(1,&DAT_08055bfc,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                   ,0x3ce,"MEMIF_JOB_PENDING,%d,%d",uVar5,uVar3);
      return 0;
    }
    if (iVar6 == 0) {
      if (param_4 == 1) {
        *param_2 = 0;
        param_2[4] = 0;
      }
      else if (*(char *)(param_1 + 0xe) == '\x01') {
        if (*(char *)(param_1 + 0xf) == '\x01') {
          uVar2 = CONCAT11(*(undefined1 *)(*(ushort *)(param_1 + 0xc) + 0x20007458),
                           *(undefined1 *)(*(ushort *)(param_1 + 0xc) + 0x20007459));
          *(undefined2 *)(param_2 + 0xc) = uVar2;
          *(undefined2 *)(param_2 + 8) = uVar2;
        }
        else {
          uVar13 = (uint)*(ushort *)(param_1 + 0xc);
          iVar6 = (uint)*(byte *)(uVar13 + 0x2000745b) +
                  (uint)*(byte *)(uVar13 + 0x20007458) * 0x1000000 +
                  (uint)*(byte *)(uVar13 + 0x20007459) * 0x10000 +
                  (uint)*(byte *)(uVar13 + 0x2000745a) * 0x100;
          *(int *)(param_2 + 0xc) = iVar6;
          *(int *)(param_2 + 8) = iVar6;
        }
        FUN_0802028c(*(undefined4 *)(param_2 + 0x10),0x20007458,*(undefined2 *)(param_1 + 0xc));
        if (*(char *)(param_1 + 0x14) == '\x01') {
          *param_2 = 4;
          param_2[1] = 0;
          param_2[0x14] = 1;
          return 0;
        }
        *param_2 = 0;
        param_2[4] = 0;
      }
      else {
        FUN_0802028c(*(undefined4 *)(param_2 + 0x10),0x20007458,*(undefined2 *)(param_1 + 0xc));
        *param_2 = 0;
        param_2[4] = 0;
      }
LAB_08031fba:
      bVar7 = param_2[4];
    }
    else {
      if (param_4 == 1) {
        if ((byte)(param_2[7] + 1) < 4) {
          param_2[7] = param_2[7] + 1;
          return 0;
        }
        param_2[7] = 0;
      }
      iVar4 = FUN_08031de8(param_1,param_2);
      if (iVar4 == 0) {
        if (iVar6 == 4) {
          param_2[4] = 3;
        }
        else if (iVar6 == 5) {
          param_2[4] = 5;
        }
        else if (iVar6 == 1) {
          param_2[4] = 1;
        }
        else {
          FUN_080206f0(3,&DAT_08055bfc,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                       ,0x46e,"Error Occure in %d",0x46e);
        }
        if (param_4 == 0) {
          if (*(int *)(param_1 + 0x20) == 0) {
            if (*(code **)(param_1 + 0x24) == (code *)0x0) goto LAB_080321ba;
            (**(code **)(param_1 + 0x24))();
            param_2[4] = 0;
          }
          else {
            FUN_0802028c(param_3,*(int *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0xc));
            param_2[4] = 0;
          }
          goto LAB_08031fba;
        }
LAB_080321ba:
        *param_2 = 0;
        DAT_20007444 = 1;
      }
      bVar7 = param_2[4];
      if (bVar7 != 0) goto LAB_08031fc4;
    }
    param_2[5] = 0;
    param_2[6] = 1;
    goto LAB_08031fc4;
  case 2:
    FUN_080206f0(3,&DAT_08055bfc,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                 ,0x4ad,"Error Occure in %d",0x4ad);
    break;
  case 3:
    if ((param_3 == 0) && (param_3 = *(int *)(param_1 + 0x10), param_3 == 0)) {
      FUN_080206f0(3,&DAT_08055bfc,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                   ,0x4bc,"Error Occure in %d",0x4bc);
    }
    if (*(char *)(param_1 + 0xf) == '\x01') {
      uVar2 = FUN_0801ff2c(param_3,*(undefined2 *)(param_1 + 0xc),0xffff);
      *(undefined2 *)(param_2 + 8) = uVar2;
    }
    else {
      uVar5 = FUN_0801ff80(param_3,*(undefined2 *)(param_1 + 0xc),0xffffffff,1);
      *(undefined4 *)(param_2 + 8) = uVar5;
    }
    *param_2 = 0;
    break;
  case 4:
    if (*(char *)(param_1 + 0x14) != '\x01') {
      FUN_080206f0(3,&DAT_08055bfc,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                   ,0x4e8,"Error Occure in %d",0x4e8);
    }
    if (*(char *)(param_1 + 0xf) == '\x01') {
      uVar13 = FUN_0801ff2c(*(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_1 + 0xc),0xffff);
    }
    else {
      unaff_r11 = FUN_0801ff80(*(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_1 + 0xc),
                               0xffffffff,1);
    }
    if (param_2[1] != 0) {
      if (param_2[1] != 1) {
        return 0;
      }
      if (*(char *)(param_1 + 0xf) == '\x01') {
        *(short *)(param_2 + 8) = (short)uVar13;
      }
      else {
        *(int *)(param_2 + 8) = unaff_r11;
      }
      param_2[1] = 0;
      return 0;
    }
    if (*(char *)(param_1 + 0xf) == '\x01') {
      bVar14 = *(ushort *)(param_2 + 8) == uVar13;
    }
    else if (*(int *)(param_2 + 8) == unaff_r11) {
      bVar14 = true;
    }
    else {
      bVar14 = false;
    }
    if (bVar14) {
      param_2[4] = 0;
      *param_2 = 0;
      goto LAB_08031fba;
    }
    iVar6 = FUN_08031de8(param_1,param_2);
    if (iVar6 != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_080206f0(3,&DAT_08055bfc,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                   ,0x523,"Copying ROM data to block:%d",*(undefined2 *)(param_1 + 0x1c));
      FUN_0802028c(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0x20),
                   *(undefined2 *)(param_1 + 0xc));
      param_2[1] = 1;
      return 0;
    }
    if (*(code **)(param_1 + 0x24) != (code *)0x0) {
      (**(code **)(param_1 + 0x24))();
      param_2[1] = 1;
      return 0;
    }
    param_2[4] = 3;
    *param_2 = 0;
LAB_08031ee8:
    bVar7 = param_2[4];
LAB_08031fc4:
    if (*(code **)(param_1 + 8) != (code *)0x0) {
      (**(code **)(param_1 + 8))(DAT_200075d8,bVar7);
    }
    if (uVar11 == 0) {
      DAT_200075c8 = 1;
      DAT_200075c9 = 0;
      return 1;
    }
    return 1;
  default:
    FUN_080206f0(3,&DAT_08055bfc,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                 ,0x56c,"Error Occure in %d",0x56c);
  }
  return 0;
}
