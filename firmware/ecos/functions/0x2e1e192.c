// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d114ec、FUN_ram_02d11884、FUN_ram_02e6636c、FUN_ram_02e1dbe2、FUN_ram_02d1aff2，使用字符串 "\t[TS] %s@%d: Encrypt SPPVR format but cannot…"，并访问全局量 LAB_ram_02e1e1e4，根据条件分支处理。
// 名称：FUN_ram_02e1e192
// 地址：0x2e1e192
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e1e192(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined4 local_40;
  int local_34;

  piVar11 = *(int **)(param_1 + 0x29c);
  local_34 = 1;
  piVar11[5] = param_7;
  iVar9 = *piVar11;
  local_40 = 0;
LAB_ram_02e1e1e4:
  do {
    bVar8 = false;
    uVar6 = 0x400000 / param_5 + 1;
    if (0x400000U % param_5 == 0) {
      uVar6 = 0x400000 / param_5;
    }
LAB_ram_02e1e1f4:
    if (0 < (int)uVar6) {
      do {
        if ((piVar11[5] == param_8) ||
           (iVar1 = (**(code **)(param_1 + 0xcc))
                              (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc)),
           iVar1 != 0)) goto LAB_ram_02e1e578;
        if (local_34 != 0) {
          uVar12 = *(uint *)(param_1 + 8);
          uVar6 = *(uint *)(param_1 + 0xc);
          if (local_34 == 3) {
            if ((uVar6 == 0) && (uVar12 < 0x200001)) {
              uVar7 = 0;
              uVar10 = 0;
            }
            else {
              uVar10 = uVar12 - 0x200000 & 0xfffffe00;
              uVar7 = (uint)(uVar12 - 0x200000 < uVar12) + (uVar6 - 1);
              uVar12 = 0x200000;
            }
            uVar6 = FUN_ram_02d114ec(uVar12,0,param_5,0);
LAB_ram_02e1e33a:
            lVar14 = FUN_ram_02d11884(uVar12,0,param_5,0);
            if (lVar14 != 0) {
              uVar6 = uVar6 + 1;
            }
          }
          else if (local_34 == 2) {
            if (!bVar8) {
              iVar1 = 1 << (*(byte *)((int)piVar11 + 0x6de) & 0x1f);
              uVar13 = FUN_ram_02d114ec(uVar12,uVar6,iVar1,iVar1 >> 0x1f);
              uVar7 = (uint)((ulonglong)uVar13 >> 0x20);
              uVar10 = (uint)uVar13 & 0xfffffe00;
              uVar5 = uVar12 - uVar10;
              if ((uVar6 - uVar7 != (uint)(uVar12 < uVar5)) || (uVar12 = uVar5, 0x200000 < uVar5)) {
                uVar12 = 0x200000;
              }
              uVar6 = FUN_ram_02d114ec(uVar12,0,param_5,0);
              goto LAB_ram_02e1e33a;
            }
            uVar10 = uVar12 >> 1 & 0xfffffe00 | uVar6 << 0x1f;
            uVar7 = uVar6 >> 1;
            lVar14 = FUN_ram_02d114ec(uVar12 - uVar10,
                                      (uVar6 - uVar7) - (uint)(uVar12 < uVar12 - uVar10),param_5,0);
            iVar1 = (int)lVar14;
            if (lVar14 != 0) {
              iVar1 = iVar1 + 1;
            }
            uVar6 = iVar1 * (uint)(iVar1 < 0x32) | (uint)(0x31 < iVar1) * 0x32;
          }
          else {
            if (!bVar8) {
              if (piVar11[4] == 1) {
                uVar10 = 0x2000;
              }
              else {
                uVar10 = 0;
              }
              if ((uVar6 != 0) || (0x400000 < uVar12)) {
                uVar12 = 0x400000;
              }
              uVar6 = FUN_ram_02d114ec(uVar12,0,param_5,0);
              uVar7 = 0;
              goto LAB_ram_02e1e33a;
            }
            uVar10 = uVar12 - 0x400000;
            iVar1 = (uint)(uVar10 < uVar12) + (uVar6 - 1);
            uVar6 = FUN_ram_02d114ec(uVar10,iVar1,param_5,0);
            lVar14 = FUN_ram_02d11884(uVar10,iVar1,param_5,0);
            uVar10 = 0x400000;
            if (lVar14 == 0) {
              uVar7 = 0;
            }
            else {
              uVar6 = uVar6 + 1;
              uVar7 = 0;
            }
          }
          FUN_ram_02e6636c(iVar9);
          (*(code *)param_2[1])(param_3,(code *)param_2[1],uVar10,uVar7,0);
        }
        iVar1 = (*(code *)*param_2)(param_3,param_4,param_5,(code *)*param_2);
        if (iVar1 < 1) {
          local_40 = 0xffffffd6;
          break;
        }
        *(int *)(iVar9 + 0xc) = iVar1;
        *(undefined4 *)(iVar9 + 0x14) = param_4;
        *(undefined4 *)(iVar9 + 8) = 0;
        *(int *)(iVar9 + 0x10) = iVar1;
        iVar1 = piVar11[5];
        do {
          iVar2 = (**(code **)(param_1 + 0xcc))
                            (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
          if ((iVar2 != 0) || (iVar2 = FUN_ram_02e1dbe2(param_1,&local_34), iVar2 == 0)) break;
          iVar2 = (**(code **)(iVar9 + 0x30))(param_6,*(code **)(iVar9 + 0x30));
        } while (iVar2 != 0);
        if (iVar1 != piVar11[5]) {
          FUN_ram_02d1aff2(0x14);
        }
        uVar6 = uVar6 - 1;
        if ((uVar6 != 0) || (piVar11[5] != 7)) goto LAB_ram_02e1e488;
        if ((piVar11[8] == -1) && (piVar11[9] == -1)) {
          if ((piVar11[4] == 1) &&
             (((((char)piVar11[0x1b5] != '\0' && ((char)piVar11[0x15] != '\0')) &&
               (iVar1 = FUN_ram_02e1cfe2((char)piVar11[0x9b]), iVar1 - 2U < 2)) &&
              (*(char *)((int)piVar11 + 0x19) == '\0')))) {
            FUN_ram_02e6869e("\t[TS] %s@%d: Encrypt SPPVR format but cannot find seq. hdr.\n",
                             "xStreamParser",0x870);
            return 0xfffffffb;
          }
          local_34 = 2;
          bVar8 = true;
          piVar11[5] = 8;
          uVar6 = 1;
        }
        else {
          *(undefined1 *)((int)piVar11 + 0x1a) = 1;
          local_34 = 3;
          piVar11[5] = 0xb;
          uVar6 = 1;
        }
      } while( true );
    }
    if (uVar6 != 0) goto LAB_ram_02e1e578;
    iVar1 = piVar11[5];
    if (iVar1 - 7U < 2) {
      piVar11[5] = 6;
LAB_ram_02e1e4d0:
      FUN_ram_02e1dbe2(param_1,0);
      piVar11[5] = 3;
LAB_ram_02e1e5d0:
      local_34 = 1;
      goto LAB_ram_02e1e1e4;
    }
    if (iVar1 != 0xb) {
      if ((param_7 == 0) && (param_8 == 4)) {
        if (iVar1 == 0) {
          pcVar3 = "Error! %s %d can\'t find pat\n";
          uVar4 = 0x8b0;
        }
        else {
          if (iVar1 != 1) goto LAB_ram_02e1e578;
          pcVar3 = "Error! %s %d can\'t find pmt\n";
          uVar4 = 0x8b5;
        }
        FUN_ram_02e6869e(pcVar3,"xStreamParser",uVar4);
        local_40 = 0xfffffffa;
      }
LAB_ram_02e1e578:
      if ((*(char *)((int)piVar11 + 0x6dd) == '\x01') && (piVar11[5] - 0xcU < 2)) {
        piVar11[5] = 6;
        FUN_ram_02e1dbe2(param_1,0);
      }
      if ((piVar11[5] != 0xf) || (*(char *)((int)piVar11 + 0x705) != '\0')) {
        return local_40;
      }
      if ((uint)*(byte *)((int)piVar11 + 0x55) <= (uint)*(byte *)(piVar11 + 0x1c1)) {
        piVar11[5] = 0x10;
        FUN_ram_02e1dbe2(param_1);
        return local_40;
      }
      FUN_ram_02e662d6(*piVar11,*(undefined2 *)
                                 ((int)piVar11 + (uint)*(byte *)(piVar11 + 0x1c1) * 2 + 0x6c));
      piVar11[5] = 0xe;
      *(char *)(piVar11 + 0x1c1) = (char)piVar11[0x1c1] + '\x01';
      goto LAB_ram_02e1e5d0;
    }
    if (((piVar11[8] == -1) && (piVar11[9] == -1)) || ((piVar11[10] != -1 || (piVar11[0xb] != -1))))
    {
      piVar11[5] = 6;
      FUN_ram_02e1dbe2(param_1,0);
      goto LAB_ram_02e1e578;
    }
    FUN_ram_02e66428(*piVar11);
    piVar11[5] = 0xc;
    *(undefined1 *)((int)piVar11 + 0x6dd) = 1;
    *(undefined1 *)((int)piVar11 + 0x6de) = 1;
    piVar11[10] = -1;
    piVar11[0xb] = -1;
    local_34 = 2;
  } while( true );
LAB_ram_02e1e488:
  if ((char)piVar11[6] != '\0') {
    piVar11[5] = 6;
    goto LAB_ram_02e1e4d0;
  }
  if ((*(char *)((int)piVar11 + 0x6df) != '\0') && (*(int *)(piVar11[2] + 0x2c) == 0)) {
    return 0xfffffffa;
  }
  goto LAB_ram_02e1e1f4;
}
