// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2476、FUN_ram_02e6869e、FUN_ram_02d7e052、FUN_ram_02db24c6、FUN_ram_02e46b16，使用字符串 "Read NAV Pack lba:%d "，并访问全局量 LAB_ram_02dbed9c，根据条件分支处理。
// 名称：FUN_ram_02dbec62
// 地址：0x2dbec62
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbec62(int param_1,uint *param_2,uint *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int unaff_gp;
  ushort local_32;

  iVar10 = *(int *)(param_1 + 0x48c);
  if (*param_2 == 0x3fffffff) {
    return 0;
  }
  cVar2 = FUN_ram_02db2476(param_1,0x40);
  if (*(int *)(iVar10 + 0x4a64) == -1) {
    *param_3 = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x48c) + 0x4ca0) = 0;
    if (*(int *)(unaff_gp + -0x1defc) == 0x538) {
      FUN_ram_02e6869e("Read NAV Pack lba:%d\n",*param_2);
    }
    iVar3 = FUN_ram_02d7e052(*(undefined4 *)(param_1 + 0x44));
    if ((iVar3 == 0) && (cVar2 != '\0')) {
      FUN_ram_02db24c6(param_1,0x40);
    }
    if ((*(uint *)(param_1 + 0x414) >> 1 & 1) == 0) {
      return 0;
    }
    if (*(char *)(unaff_gp + -0xafc) != '\0') {
      *(undefined4 *)(iVar10 + 0x4ca4) = 10;
    }
    *(undefined1 *)(unaff_gp + -0xafc) = 1;
    return 0;
  }
  *(undefined1 *)(unaff_gp + -0xafc) = 0;
  iVar3 = FUN_ram_02e46b16(iVar10 + 0x4a64);
  *(int *)(param_1 + 0x400) = iVar3;
  iVar4 = FUN_ram_02e46b16(iVar10 + 0x4a68);
  uVar9 = iVar3 + iVar4;
  if (*(uint *)(param_1 + 0x3f0) < (uint)(iVar3 + iVar4)) {
    uVar9 = *(uint *)(param_1 + 0x3f0);
  }
  if (*(int *)(unaff_gp + -0x1defc) == 0x538) {
    FUN_ram_02e6869e("Cur_lba:%d  lba_VOBU_EA:%d\n",*param_2,uVar9);
    uVar12 = *(undefined4 *)(param_1 + 0x400);
    uVar5 = FUN_ram_02e46b16(iVar10 + 0x4a68);
    FUN_ram_02e6869e("VOBU_RLBA:%d vobuEA:%d\n",uVar12,uVar5);
  }
  *(undefined4 *)(param_1 + 0x40c) = 0;
  if (*(int *)(param_1 + 0x408) == 0) {
LAB_ram_02dbed9c:
    if (uVar9 != 0) {
      if (((*(int *)(iVar10 + 0x4ca4) == 10) &&
          (*(undefined4 *)(iVar10 + 0x4ca4) = 5, (*(uint *)(param_1 + 0x414) >> 1 & 1) != 0)) &&
         (*(int *)(iVar10 + 0x4a64) != -1)) {
        local_32 = 1;
        if (*(int *)(param_1 + 0x418) == 0) {
          if ((*(int *)(param_1 + 0x3a4) != 0) && (*(code **)(param_1 + 0x3a8) != (code *)0x0)) {
            (**(code **)(param_1 + 0x3a8))(*(int *)(param_1 + 0x3a4),3,&local_32);
          }
        }
        else {
          local_32 = (ushort)*(int *)(param_1 + 0x418);
        }
        uVar6 = FUN_ram_02e46b16((local_32 - 1) * 6 + iVar10 + 0x4b14);
        if ((0x7ffffffd < uVar6 - 1) || (iVar10 == -0x4b4a)) goto LAB_ram_02dbee48;
        iVar3 = iVar10 + 0x4b9a;
        do {
          uVar7 = FUN_ram_02e46b16(iVar3);
          if (uVar6 == (uVar7 & 0x3fffffff)) goto LAB_ram_02dbee48;
          uVar7 = FUN_ram_02e46b16(iVar3);
        } while (((uVar7 & 0x3fffffff) <= uVar6) && (iVar3 = iVar3 + -4, iVar3 != iVar10 + 0x4b5e));
        *(undefined4 *)(iVar10 + 0x4ca4) = 0xb;
        bVar1 = true;
      }
      else {
LAB_ram_02dbee48:
        bVar1 = false;
      }
      if (*(int *)(iVar10 + 0x4ca4) == 5) {
        if ((*(uint *)(param_1 + 0x414) >> 1 & 1) == 0) {
          iVar3 = FUN_ram_02e46b16(iVar10 + 0x4c02);
          if (((iVar3 < 0) && (*(int *)(param_1 + 4) != 0x10)) &&
             ((*(uint *)(param_1 + 0x414) & 8) == 0)) {
            uVar6 = FUN_ram_02e46b16(iVar10 + 0x4c02);
            if ((uVar6 & 0x7fffffff) < 0x3fffffff) goto LAB_ram_02dbeeaa;
          }
          else if ((*(uint *)(param_1 + 0x414) & 0x100) == 0) {
            *(undefined4 *)(iVar10 + 0x4ca4) = 0;
          }
          else {
            *(undefined4 *)(iVar10 + 0x4ca4) = 9;
LAB_ram_02dbeeaa:
            bVar1 = true;
          }
        }
        else {
          *(undefined4 *)(iVar10 + 0x4ca4) = 0;
        }
      }
      if (*(int *)(iVar10 + 0x4ca4) == 0) {
        if (*(int *)(iVar10 + 0x4a6c) != 0) {
          *(undefined4 *)(iVar10 + 0x4ca4) = 1;
          goto LAB_ram_02dbeed6;
        }
      }
      else if ((*(int *)(iVar10 + 0x4ca4) != 3) ||
              (iVar3 = FUN_ram_02d80a5e(*(undefined4 *)(param_1 + 0x44)), iVar3 < 2)) {
LAB_ram_02dbeed6:
        if (!bVar1) goto LAB_ram_02dbeee8;
      }
      FUN_ram_02dbeb1e(*(undefined4 *)(param_1 + 0x48c));
      uVar9 = 0;
      FUN_ram_02da386e();
    }
  }
  else {
    FUN_ram_02e46b16(iVar10 + 0x4a7c);
    uVar6 = FUN_ram_02dbe52c();
    if (*(uint *)(param_1 + 0x408) <= uVar6) {
      *(undefined4 *)(param_1 + 0x408) = 0;
      *(uint *)(param_1 + 0x3dc) = *param_2;
      goto LAB_ram_02dbed9c;
    }
    *(uint *)(param_1 + 0x40c) = *(uint *)(param_1 + 0x408) - uVar6;
    FUN_ram_02dbeb1e(iVar10);
    uVar9 = 0;
  }
LAB_ram_02dbeee8:
  if ((*param_2 <= uVar9) && (cVar2 == '\0')) {
    uVar9 = uVar9 + (1 - *param_2);
    if (uVar9 < *param_3) {
      *param_3 = uVar9;
    }
    return 0;
  }
  uVar5 = FUN_ram_02d1bb36();
  iVar11 = *(int *)(param_1 + 0x48c);
  iVar3 = FUN_ram_02db24ee(param_1);
  iVar4 = iVar11 + 0x4b9a;
  uVar9 = FUN_ram_02e46b16(iVar4);
  if (uVar9 == 0xffffff3f) {
    uVar9 = 0x3fffffff;
  }
  if ((*(int *)(param_1 + 0x408) == 0) || (*(char *)(param_1 + 0x4a9) != '\0')) {
    iVar8 = *(int *)(iVar11 + 0x4ca4);
    if (iVar8 != 0xb) {
      if (iVar8 == 5) {
        if (*(char *)(param_1 + 0x4a9) != '\0') goto LAB_ram_02dbf118;
        uVar6 = FUN_ram_02e46b16(iVar11 + 0x4c02);
        if (uVar6 != 0xffffff7f) {
          uVar9 = uVar6 & 0x3fffffff;
          *(undefined4 *)(iVar11 + 0x4ca4) = 7;
          bVar1 = true;
          goto LAB_ram_02dbf304;
        }
        goto LAB_ram_02dbf2fe;
      }
      if (iVar8 == 9) {
        if (*(char *)(param_1 + 0x4a9) == '\0') {
          *(undefined4 *)(iVar11 + 0x4ca4) = 0;
          uVar6 = *(uint *)(param_1 + 1000);
          goto LAB_ram_02dbf36c;
        }
LAB_ram_02dbf118:
        if (((*(uint *)(param_1 + 0x414) >> 1 & 1) != 0) && (*(int *)(iVar11 + 0x4a64) != -1)) {
          uVar6 = FUN_ram_02e46b34(iVar11 + 0x4a80);
          if (((uVar6 & 0x1000) != 0) &&
             (uVar6 = FUN_ram_02e46b34(iVar11 + 0x4a80), (uVar6 & 0x4000) != 0)) {
            local_32 = 1;
            if ((*(int *)(param_1 + 0x3a4) != 0) && (*(code **)(param_1 + 0x3a8) != (code *)0x0)) {
              (**(code **)(param_1 + 0x3a8))(*(int *)(param_1 + 0x3a4),3,&local_32);
            }
            uVar6 = FUN_ram_02e46b16((local_32 - 1) * 6 + iVar11 + 0x4b14);
            if (uVar6 - 1 < 0x7ffffffe) {
              uVar7 = FUN_ram_02e46b16(iVar4);
              if (uVar6 != (uVar7 & 0x3fffffff)) {
                *(uint *)(param_1 + 0x41c) = (uint)local_32;
                *(uint *)(param_1 + 0x414) = *(uint *)(param_1 + 0x414) & 0xfffffffb;
                *(undefined4 *)(param_1 + 0x418) = 0;
                *(undefined4 *)(param_1 + 1000) = *(undefined4 *)(param_1 + 0x3f4);
                *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(param_1 + 0x3f8);
                *(undefined4 *)(param_1 + 0x3f0) = *(undefined4 *)(param_1 + 0x3fc);
                uVar6 = uVar6 + *(int *)(param_1 + 0x400);
                goto LAB_ram_02dbf36c;
              }
              *(uint *)(param_1 + 0x41c) = (uint)local_32;
            }
          }
        }
        iVar4 = FUN_ram_02db2476(param_1,0x40);
        if (iVar4 != 0) {
          if (iVar3 < 1) {
            bVar1 = false;
            if (iVar3 == 0) goto LAB_ram_02dbf304;
            uVar9 = FUN_ram_02e46b16(iVar11 + 0x4b9e);
            if (iVar3 < -0x3b) {
              uVar12 = 0x26;
LAB_ram_02dbf282:
              *(undefined4 *)(param_1 + 0x410) = uVar12;
            }
            else {
              if (iVar3 < -0x13) {
                uVar12 = 0x25;
                goto LAB_ram_02dbf282;
              }
              if (iVar3 < -0xe) {
                uVar12 = 0x20;
                goto LAB_ram_02dbf282;
              }
              if (iVar3 < -7) {
                uVar12 = 0x1b;
                goto LAB_ram_02dbf282;
              }
              if (iVar3 < -3) {
                uVar12 = 0x18;
                goto LAB_ram_02dbf282;
              }
              iVar4 = FUN_ram_02d7e052(*(undefined4 *)(param_1 + 0x44));
              iVar3 = (0x15 - iVar3) + (uint)*(byte *)(param_1 + 0x4d1);
              if (iVar4 != 0) {
                iVar3 = iVar3 + 3;
              }
              *(int *)(param_1 + 0x410) = iVar3;
              if (*(byte *)(param_1 + 0x4d1) != 0) {
                FUN_ram_02dbeb1e(*(undefined4 *)(param_1 + 0x48c));
                *(undefined1 *)(param_1 + 0x4d1) = 0;
              }
            }
            do {
              uVar7 = FUN_ram_02e46b16(iVar11 + (*(int *)(param_1 + 0x410) + 0x12d2) * 4 + 2);
              uVar6 = uVar7 & 0x3fffffff;
              if ((uVar6 != 0x3fffffff) && (uVar6 != 0)) {
                if (uVar7 != 0x3fffffff) goto LAB_ram_02dbf322;
                goto LAB_ram_02dbf33a;
              }
              iVar3 = *(int *)(param_1 + 0x410);
              *(int *)(param_1 + 0x410) = iVar3 + -1;
            } while (iVar3 != 0x15);
            goto LAB_ram_02dbf2fe;
          }
          uVar12 = 3;
          if ((iVar3 < 0x3c) && (uVar12 = 4, iVar3 < 0x14)) {
            if (0xe < iVar3) {
              uVar12 = 9;
              goto LAB_ram_02dbf200;
            }
            uVar12 = 0xe;
            if (7 < iVar3) goto LAB_ram_02dbf200;
            if (3 < iVar3) {
              uVar12 = 0x11;
              goto LAB_ram_02dbf200;
            }
            *(int *)(param_1 + 0x410) = 0x14 - iVar3;
          }
          else {
LAB_ram_02dbf200:
            *(undefined4 *)(param_1 + 0x410) = uVar12;
          }
          do {
            uVar7 = FUN_ram_02e46b16(iVar11 + (*(int *)(param_1 + 0x410) + 0x12d2) * 4 + 2);
            uVar6 = uVar7 & 0x3fffffff;
            if ((uVar6 != 0x3fffffff) && (uVar6 != 0)) {
              if (uVar7 != 0x3fffffff) goto LAB_ram_02dbf34a;
              goto LAB_ram_02dbf33a;
            }
            iVar3 = *(int *)(param_1 + 0x410) + 1;
            *(int *)(param_1 + 0x410) = iVar3;
          } while (iVar3 != 0x14);
          goto LAB_ram_02dbf2fe;
        }
        bVar1 = false;
        goto LAB_ram_02dbf304;
      }
      if (iVar8 != 0) {
        if (iVar8 == 7) {
          if (*(char *)(param_1 + 0x4a9) == '\0') {
            *(undefined4 *)(iVar11 + 0x4ca4) = 0;
            uVar12 = *(undefined4 *)(param_1 + 0x44);
            iVar3 = FUN_ram_02d7cbbe(uVar12,5000);
            if (iVar3 == 0) {
              FUN_ram_02d7caf6(uVar12,&DAT_ram_02e9b290,0,0);
              FUN_ram_02d7cc1c(uVar12,0);
            }
            goto LAB_ram_02dbf110;
          }
        }
        else if (((iVar8 == 3) &&
                 (iVar8 = FUN_ram_02d80a5e(*(undefined4 *)(param_1 + 0x44)), 1 < iVar8)) &&
                (*(char *)(param_1 + 0x4a9) == '\0')) {
          *(undefined4 *)(iVar11 + 0x4ca4) = 4;
          FUN_ram_02da386e();
LAB_ram_02dbf110:
          uVar6 = *(uint *)(param_1 + 0x3dc);
          goto LAB_ram_02dbf36c;
        }
        goto LAB_ram_02dbf118;
      }
      if (*(char *)(param_1 + 0x4a9) != '\0') goto LAB_ram_02dbf118;
      uVar6 = FUN_ram_02e46b16(iVar11 + 0x4bee);
      uVar6 = uVar6 & 0x3fffffff;
      if (uVar6 == 0x3fffffff) {
        uVar6 = FUN_ram_02e46b16(iVar11 + 0x4b4a);
        uVar6 = uVar6 & 0x3fffffff;
        if (uVar6 == 0x3fffffff) {
          *(undefined4 *)(iVar11 + 0x4ca4) = 2;
          goto LAB_ram_02dbf2fe;
        }
        *(undefined4 *)(iVar11 + 0x4ca4) = 3;
LAB_ram_02dbf40a:
        bVar1 = false;
      }
      else {
        *(undefined4 *)(iVar11 + 0x4ca4) = 3;
        bVar1 = true;
      }
      goto LAB_ram_02dbf310;
    }
    if (*(char *)(param_1 + 0x4a9) != '\0') goto LAB_ram_02dbf118;
    local_32 = 1;
    if (*(int *)(param_1 + 0x418) == 0) {
      if ((*(int *)(param_1 + 0x3a4) != 0) && (*(code **)(param_1 + 0x3a8) != (code *)0x0)) {
        (**(code **)(param_1 + 0x3a8))(*(int *)(param_1 + 0x3a4),3,&local_32);
      }
    }
    else {
      local_32 = (ushort)*(int *)(param_1 + 0x418);
    }
    iVar3 = FUN_ram_02e46b16((local_32 - 1) * 6 + iVar11 + 0x4b14);
    iVar4 = *(int *)(param_1 + 0x3e0);
    *(undefined4 *)(iVar11 + 0x4ca4) = 5;
    iVar4 = iVar4 + -1;
LAB_ram_02dbf366:
    uVar6 = iVar3 + iVar4;
  }
  else {
    *(undefined4 *)(param_1 + 0x410) = 0x14;
    uVar6 = *(uint *)(param_1 + 0x40c);
    if (uVar6 < 0x7d) {
      if (0x40 < uVar6) {
        uVar12 = 2;
        goto LAB_ram_02dbef7e;
      }
      if (0x22 < uVar6) {
        uVar12 = 3;
        goto LAB_ram_02dbef7e;
      }
      if (0xe < uVar6) {
        uVar12 = 4;
        goto LAB_ram_02dbef7e;
      }
      if (0xb < uVar6) {
        uVar12 = 6;
        goto LAB_ram_02dbef7e;
      }
      if (9 < uVar6) {
        uVar12 = 10;
        goto LAB_ram_02dbef7e;
      }
      if (7 < uVar6) {
        uVar12 = 0xe;
        goto LAB_ram_02dbef7e;
      }
      if (5 < uVar6) {
        uVar12 = 0x12;
        goto LAB_ram_02dbef7e;
      }
    }
    else {
      uVar12 = 1;
LAB_ram_02dbef7e:
      *(undefined4 *)(param_1 + 0x410) = uVar12;
    }
    do {
      uVar6 = FUN_ram_02e46b16(iVar11 + (*(int *)(param_1 + 0x410) + 0x12d2) * 4 + 2);
      uVar6 = uVar6 & 0x3fffffff;
      if (uVar6 != 0x3fffffff) {
        if (uVar6 != 0) goto LAB_ram_02dbf40a;
        if (*(int *)(param_1 + 0x40c) == 0) {
          bVar1 = false;
          goto LAB_ram_02dbf310;
        }
        uVar9 = FUN_ram_02e46b16(iVar4);
        uVar9 = uVar9 & 0x3fffffff;
        break;
      }
      iVar3 = *(int *)(param_1 + 0x410);
      *(int *)(param_1 + 0x410) = iVar3 + 1;
    } while (iVar3 != 0x14);
LAB_ram_02dbf2fe:
    bVar1 = false;
LAB_ram_02dbf304:
    uVar6 = uVar9;
    if (uVar9 != 0x3fffffff) {
LAB_ram_02dbf310:
      uVar6 = uVar6 & 0x3fffffff;
      if (uVar6 == 0) {
        uVar6 = *(int *)(param_1 + 0x400) + 1;
        goto LAB_ram_02dbf36c;
      }
      if (!bVar1) {
LAB_ram_02dbf34a:
        iVar4 = *(int *)(param_1 + 0x400);
        uVar6 = uVar6 + iVar4;
        if (uVar6 <= *(uint *)(param_1 + 0x3ec)) goto LAB_ram_02dbf36c;
        iVar3 = FUN_ram_02e46b16(iVar11 + 0x4a68);
        iVar4 = iVar4 + 1;
        goto LAB_ram_02dbf366;
      }
LAB_ram_02dbf322:
      uVar6 = *(int *)(param_1 + 0x400) - uVar6;
      if ((uVar6 != *(uint *)(param_1 + 0x404)) || (uVar6 != *(uint *)(param_1 + 1000))) {
        *(uint *)(param_1 + 0x404) = uVar6;
        goto LAB_ram_02dbf36c;
      }
      *(undefined4 *)(param_1 + 0x404) = 0;
    }
LAB_ram_02dbf33a:
    uVar6 = 0x3fffffff;
  }
LAB_ram_02dbf36c:
  *param_2 = uVar6;
  FUN_ram_02d1bb26(uVar5);
  if (cVar2 != '\0') {
    FUN_ram_02db24c6(param_1,0x40);
  }
  if ((*(uint *)(param_1 + 0x414) >> 3 & 1) != 0) {
    return 0xfffffff6;
  }
  if (*(int *)(unaff_gp + -0x1defc) == 0x538) {
    FUN_ram_02e6869e("VOBU End, Next VOBU_LBA:%d\n\n",*param_2);
    FUN_ram_02e6869e("Read NAV Pack lba:%d\n",*param_2);
  }
  *(undefined4 *)(iVar10 + 0x4ca4) = 1;
  FUN_ram_02dbeb80(iVar10);
  *param_3 = 1;
  *(undefined4 *)(iVar10 + 0x4ca0) = 0;
  return 0;
}
